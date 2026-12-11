#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/GroundingQuality.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/IKConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_GROUNDINGCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAB81830)
#define MIHOYO_HYG_DOANIMATION_GROUNDINGCONFIG_INIT_OFFSET UNITYSDK_OFFSET(0xAB81E10)
#define MIHOYO_HYG_DOANIMATION_GROUNDINGCONFIG_LERP_OFFSET UNITYSDK_OFFSET(0xAB81A30)
#define MIHOYO_HYG_DOANIMATION_GROUNDINGCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xAB81DC0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int GroundingConfig_TypeDefinitionIndex = 4330;

	class GroundingConfig : public ::miHoYo::HYG::DOAnimation::IKConfigBase
	{
	public:
		::miHoYo::HYG::DOAnimation::GroundingQuality quality; // 0x10
		::System::Boolean fixEdgeNormal; // 0x14
		::System::Byte _padding0[0x3];
		::System::Single maxStep; // 0x18
		::System::Single pelvisUpSpeed; // 0x1C
		::System::Single pelvisDownSpeed; // 0x20
		::System::Single pelvisDamper; // 0x24
		::System::Single pelvisUpDownRatio; // 0x28
		::System::Single pelvisForwardRatio; // 0x2C
		::System::Single heightOffset; // 0x30
		::System::Single toeHeightModify; // 0x34
		::System::Single footLenght; // 0x38
		::System::Single toeTraceHeight; // 0x3C
		::System::Single useAngleMid; // 0x40
		::System::Single maxSlopeAngle; // 0x44
		::UnityEngine::Vector2 footRollAngleRange; // 0x48
		::UnityEngine::Vector2 footPitchAngleRange; // 0x50
		::System::Single footUpSpeed; // 0x58
		::System::Single footDownSpeed; // 0x5C
		::System::Single footOffsetWeight; // 0x60
		::System::Single footRotationSpeed; // 0x64
		::System::Single footRotationWeight; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_GROUNDINGCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_GROUNDINGCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Lerp(::miHoYo::HYG::DOAnimation::GroundingConfig* E8EE855F8FC58C4C, ::miHoYo::HYG::DOAnimation::GroundingConfig* A729875DF9D84702, ::System::Single FA66E9B34EE3D92E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::GroundingConfig*, ::miHoYo::HYG::DOAnimation::GroundingConfig*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_GROUNDINGCONFIG_LERP_OFFSET))(this, E8EE855F8FC58C4C, A729875DF9D84702, FA66E9B34EE3D92E);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_GROUNDINGCONFIG_INIT_OFFSET))(this);
		}
	};
}
