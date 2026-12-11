#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

#define MIHOYO_HYG_ENTITIES_FIREWORKCONCURRENCYCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC35B9F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FireworkConcurrencyConfig_TypeDefinitionIndex = 12365;

	class FireworkConcurrencyConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		// static const ::System::String* AEB7C768D05AA1F0; // 0x0
		::System::Int32 MaxConcurrentSequences; // 0x18
		::System::Int32 MaxConcurrentGroups; // 0x1C
		::System::Int32 MaxConcurrentUnits; // 0x20
		::System::Int32 MaxConcurrentGroundSprays; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FIREWORKCONCURRENCYCONFIG__CTOR_OFFSET))(this);
		}
	};
}
