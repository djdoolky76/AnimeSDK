#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"

#define MIHOYO_HYG_ENTITIES_ENTITIESEDITDATA_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xADF8D80)
#define MIHOYO_HYG_ENTITIES_ENTITIESEDITDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xADF8E20)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntitiesEditData_TypeDefinitionIndex = 5273;

	class EntitiesEditData : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::Entities::EditingEntityData editData; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESEDITDATA__CTOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESEDITDATA_ONDESTROY_OFFSET))(this);
		}
	};
}
