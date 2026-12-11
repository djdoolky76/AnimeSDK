#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOBouncyShakeNode.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOBouncyShakeTarget.h"
#include "unitysdk/miHoYo/HYG/Entities/BindingPointSelector.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace SmoothShakePro { class SmoothShakePreset; }
namespace UnityEngine { class AnimationCurve; }
namespace miHoYo { template <typename T> class AssetPicker_1; }

#define MIHOYO_HYG_DOANIMATION_DOBOUNCYCLIPCONFIG_DURATION_OFFSET UNITYSDK_OFFSET(0xB4C3080)
#define MIHOYO_HYG_DOANIMATION_DOBOUNCYCLIPCONFIG_GET__PRESETINVALID_OFFSET UNITYSDK_OFFSET(0xB4C2CF0)
#define MIHOYO_HYG_DOANIMATION_DOBOUNCYCLIPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB4C2D20)
#define MIHOYO_HYG_DOANIMATION_DOBOUNCYCLIPCONFIG_ISLOOP_OFFSET UNITYSDK_OFFSET(0xB4C3120)
#define MIHOYO_HYG_DOANIMATION_DOBOUNCYCLIPCONFIG_START_OFFSET UNITYSDK_OFFSET(0xB4C31C0)
#define MIHOYO_HYG_DOANIMATION_DOBOUNCYCLIPCONFIG_VALID_OFFSET UNITYSDK_OFFSET(0xB4C2FE0)
#define MIHOYO_HYG_DOANIMATION_DOBOUNCYCLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB4C2F10)
#define MIHOYO_HYG_DOANIMATION_DOBOUNCYCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB4C3260)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOBouncyClipConfig_TypeDefinitionIndex = 7616;

	class DOBouncyClipConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::miHoYo::HYG::Entities::BindingPointSelector bindingPointSelector; // 0x38
		::UnityEngine::AnimationCurve* amplitudeCurve; // 0x70
		::UnityEngine::AnimationCurve* frequencyCurve; // 0x78
		::miHoYo::AssetPicker_1<::SmoothShakePro::SmoothShakePreset*>* presetPicker; // 0x80
		::miHoYo::HYG::DOAnimation::DOBouncyShakeNode shakeNode; // 0x88
		::System::Boolean loop; // 0x8C
		::System::Boolean loopKeepFade; // 0x8D
		::System::Boolean restoreOnEnd; // 0x8E
		::System::Byte _padding0[0x1];
		::System::Single playRate; // 0x90
		::miHoYo::HYG::DOAnimation::DOBouncyShakeTarget shakeTarget; // 0x94
		::System::Single amplitudeMultiplier; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBOUNCYCLIPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Boolean get__presetInvalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBOUNCYCLIPCONFIG_GET__PRESETINVALID_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBOUNCYCLIPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean Valid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBOUNCYCLIPCONFIG_VALID_OFFSET))(this);
		}

		::System::Single Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBOUNCYCLIPCONFIG_DURATION_OFFSET))(this);
		}

		::System::Boolean IsLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBOUNCYCLIPCONFIG_ISLOOP_OFFSET))(this);
		}

		::System::Single Start()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBOUNCYCLIPCONFIG_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBOUNCYCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
