#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/IKComponent.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_EYELOOKATCOMPONENT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA381E30)
#define MIHOYO_HYG_DOANIMATION_EYELOOKATCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xA381EF0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int EyeLookAtComponent_TypeDefinitionIndex = 24673;

	class EyeLookAtComponent : public ::miHoYo::HYG::DOAnimation::IKComponent
	{
	public:
		::System::Single yawToEyeEysRig; // 0x18
		::System::Single pitchToEyeRig; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_EYELOOKATCOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_EYELOOKATCOMPONENT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
