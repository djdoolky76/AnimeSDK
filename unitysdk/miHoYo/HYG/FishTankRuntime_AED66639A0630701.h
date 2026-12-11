#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_FISHTANKRUNTIME_AED66639A0630701__CTOR_OFFSET UNITYSDK_OFFSET(0x8CE4A90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankRuntime_AED66639A0630701_TypeDefinitionIndex = 20907;

	class FishTankRuntime_AED66639A0630701 : public ::System::Object
	{
	public:
		::System::Single BAA9F6D64E7A2EC6; // 0x10
		::UnityEngine::Vector3 AF78CCBDE604A425; // 0x14
		::System::Single F117D6EABE60D695; // 0x20
		::System::Single AD4685B9D31C01D3; // 0x24
		::UnityEngine::Vector3 BCE7ABB9696C7107; // 0x28
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKRUNTIME_AED66639A0630701__CTOR_OFFSET))(this);
		}
	};
}
