#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_ENTITIES_ENTITIESEDITCOLLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0xADBF8F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntitiesEditCollider_TypeDefinitionIndex = 5221;

	class EntitiesEditCollider : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::UInt64 entityGUID; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESEDITCOLLIDER__CTOR_OFFSET))(this);
		}
	};
}
