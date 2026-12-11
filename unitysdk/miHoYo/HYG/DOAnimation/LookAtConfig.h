#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/IKConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DOAnimation { class LookAtBoneEntry; }

#define MIHOYO_HYG_DOANIMATION_LOOKATCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC77E170)
#define MIHOYO_HYG_DOANIMATION_LOOKATCONFIG_INITBONEENTITY_OFFSET UNITYSDK_OFFSET(0xC77E810)
#define MIHOYO_HYG_DOANIMATION_LOOKATCONFIG_INIT_OFFSET UNITYSDK_OFFSET(0xC77EC00)
#define MIHOYO_HYG_DOANIMATION_LOOKATCONFIG_LERP_OFFSET UNITYSDK_OFFSET(0xC77E2D0)
#define MIHOYO_HYG_DOANIMATION_LOOKATCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC77EB50)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int LookAtConfig_TypeDefinitionIndex = 14141;

	class LookAtConfig : public ::miHoYo::HYG::DOAnimation::IKConfigBase
	{
	public:
		// static const ::System::Int32 BONE_COUNT = 0x4; // 0x0
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::LookAtBoneEntry*>* boneEntries; // 0x10
		::System::Single minYawAngle; // 0x18
		::System::Single maxYawAngle; // 0x1C
		::System::Single minPitchAngle; // 0x20
		::System::Single maxPitchAngle; // 0x24
		::System::Single maxAngularSpeed; // 0x28
		::System::Single angularAcceleration; // 0x2C
		::System::Single slowAngle; // 0x30
		::System::Single slowestRatio; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_LOOKATCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_LOOKATCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Lerp(::miHoYo::HYG::DOAnimation::LookAtConfig* E8EE855F8FC58C4C, ::miHoYo::HYG::DOAnimation::LookAtConfig* A729875DF9D84702, ::System::Single E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::LookAtConfig*, ::miHoYo::HYG::DOAnimation::LookAtConfig*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_LOOKATCONFIG_LERP_OFFSET))(this, E8EE855F8FC58C4C, A729875DF9D84702, E3528DD04464D710);
		}

		::System::Void InitBoneEntity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_LOOKATCONFIG_INITBONEENTITY_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_LOOKATCONFIG_INIT_OFFSET))(this);
		}
	};
}
