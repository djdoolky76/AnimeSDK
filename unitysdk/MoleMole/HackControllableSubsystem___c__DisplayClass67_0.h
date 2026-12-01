#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFPLIBLCPLG_BILLFDAJGAF.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Action; }
namespace System { template <typename T> class Func_1; }

#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS67_0__CTOR_OFFSET UNITYSDK_OFFSET(0x18CCEC50)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS67_0__PROCESSFORCEEXITSTREAMINGBLACKFADE_B__3_OFFSET UNITYSDK_OFFSET(0x18CCF090)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS67_0__PROCESSFORCEEXITSTREAMINGBLACKFADE_B__4_OFFSET UNITYSDK_OFFSET(0x18CCF0A0)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS67_0__PROCESSFORCEEXITSTREAMINGBLACKFADE_G__FINISHFORCEDEXITBLACKFADE_1_OFFSET UNITYSDK_OFFSET(0x18CCECB0)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS67_0__PROCESSFORCEEXITSTREAMINGBLACKFADE_G__ISBACKTOAVATARFINISHED_0_OFFSET UNITYSDK_OFFSET(0x18CCEC60)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS67_0__PROCESSFORCEEXITSTREAMINGBLACKFADE_G__STARTFORCEEXITBLACKFADEFLOW_2_OFFSET UNITYSDK_OFFSET(0x18CCEDC0)

namespace MoleMole
{
	inline static constexpr unsigned int HackControllableSubsystem___c__DisplayClass67_0_TypeDefinitionIndex = 83306;

	class HackControllableSubsystem___c__DisplayClass67_0 : public ::System::Object
	{
	public:
		::System::Action* cancelForceExitStreamingWait; // 0x10
		::System::Func_1<::System::Boolean>* isBackToAvatarFinished; // 0x18
		::System::Action* finishBackToAvatar; // 0x20
		::System::Action* startBackToAvatar; // 0x28
		::System::Single fadeInTime; // 0x30
		::System::Single fadeOutTime; // 0x34
		::UnityEngine::Vector3 exitStreamingPosition; // 0x38
		::System::Boolean forceExitBlackFadeFlowStarted; // 0x44
		::System::Byte _padding0[0x3];
		::System::Single cameraTime; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS67_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _ProcessForceExitStreamingBlackFade_g__IsBackToAvatarFinished_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS67_0__PROCESSFORCEEXITSTREAMINGBLACKFADE_G__ISBACKTOAVATARFINISHED_0_OFFSET))(this);
		}

		::System::Void _ProcessForceExitStreamingBlackFade_g__FinishForcedExitBlackFade_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS67_0__PROCESSFORCEEXITSTREAMINGBLACKFADE_G__FINISHFORCEDEXITBLACKFADE_1_OFFSET))(this);
		}

		::System::Void _ProcessForceExitStreamingBlackFade_g__StartForceExitBlackFadeFlow_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS67_0__PROCESSFORCEEXITSTREAMINGBLACKFADE_G__STARTFORCEEXITBLACKFADEFLOW_2_OFFSET))(this);
		}

		::System::Void _ProcessForceExitStreamingBlackFade_b__3(::KFPLIBLCPLG_BILLFDAJGAF _)
		{
			return ((::System::Void(*)(::PVOID, ::KFPLIBLCPLG_BILLFDAJGAF))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS67_0__PROCESSFORCEEXITSTREAMINGBLACKFADE_B__3_OFFSET))(this, _);
		}

		::System::Void _ProcessForceExitStreamingBlackFade_b__4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS67_0__PROCESSFORCEEXITSTREAMINGBLACKFADE_B__4_OFFSET))(this);
		}
	};
}
