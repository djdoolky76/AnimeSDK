#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_ENTITYASSET_GET_ISREADY_OFFSET UNITYSDK_OFFSET(0xAFA2520)
#define MIHOYO_HYG_ENTITIES_ENTITYASSET__CTOR_OFFSET UNITYSDK_OFFSET(0xAFA2510)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityAsset_TypeDefinitionIndex = 5703;

	class EntityAsset : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYASSET__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsReady()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYASSET_GET_ISREADY_OFFSET))(this);
		}
	};
}
