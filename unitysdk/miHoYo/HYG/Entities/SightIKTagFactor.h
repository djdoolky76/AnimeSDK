#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define MIHOYO_HYG_ENTITIES_SIGHTIKTAGFACTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xCCAF170)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SightIKTagFactor_TypeDefinitionIndex = 15936;

	class SightIKTagFactor : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag tag; // 0x10
		::System::Single factor; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SIGHTIKTAGFACTOR__CTOR_OFFSET))(this);
		}
	};
}
