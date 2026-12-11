#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/IKConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_EYELOOKATCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCB9AC20)
#define MIHOYO_HYG_DOANIMATION_EYELOOKATCONFIG_INIT_OFFSET UNITYSDK_OFFSET(0xCB9AB60)
#define MIHOYO_HYG_DOANIMATION_EYELOOKATCONFIG_LERP_OFFSET UNITYSDK_OFFSET(0xCB9A980)
#define MIHOYO_HYG_DOANIMATION_EYELOOKATCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCB9AC00)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int EyeLookAtConfig_TypeDefinitionIndex = 15504;

	class EyeLookAtConfig : public ::miHoYo::HYG::DOAnimation::IKConfigBase
	{
	public:
		::System::Single minYawAngle; // 0x10
		::System::Single maxYawAngle; // 0x14
		::System::Single minPitchAngle; // 0x18
		::System::Single maxPitchAngle; // 0x1C
		::System::Single maxAngularSpeed; // 0x20
		::System::Single angularAcceleration; // 0x24
		::System::Single slowAngle; // 0x28
		::System::Single slowestRatio; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_EYELOOKATCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void Lerp(::miHoYo::HYG::DOAnimation::EyeLookAtConfig* E8EE855F8FC58C4C, ::miHoYo::HYG::DOAnimation::EyeLookAtConfig* A729875DF9D84702, ::System::Single E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::EyeLookAtConfig*, ::miHoYo::HYG::DOAnimation::EyeLookAtConfig*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_EYELOOKATCONFIG_LERP_OFFSET))(this, E8EE855F8FC58C4C, A729875DF9D84702, E3528DD04464D710);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_EYELOOKATCONFIG_INIT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_EYELOOKATCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
