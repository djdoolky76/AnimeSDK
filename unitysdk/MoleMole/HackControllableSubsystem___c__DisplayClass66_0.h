#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/KFPLIBLCPLG_BILLFDAJGAF.h"
#include "unitysdk/MAFMIGOJDKK.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class HackControllableSubsystem; }
namespace MoleMole::Config { class ConfigControllableObjectCommonParam; }
namespace System { class Action; }

#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS66_0__CTOR_OFFSET UNITYSDK_OFFSET(0x18CCE860)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS66_0__EXITCURRENTCONTROLLABLEBACKTOAVATAR_B__1_OFFSET UNITYSDK_OFFSET(0x18CCE950)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS66_0__EXITCURRENTCONTROLLABLEBACKTOAVATAR_B__2_OFFSET UNITYSDK_OFFSET(0x18CCE960)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS66_0__EXITCURRENTCONTROLLABLEBACKTOAVATAR_B__3_OFFSET UNITYSDK_OFFSET(0x18CCE9A0)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS66_0__EXITCURRENTCONTROLLABLEBACKTOAVATAR_B__4_OFFSET UNITYSDK_OFFSET(0x18CCEC40)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS66_0__EXITCURRENTCONTROLLABLEBACKTOAVATAR_B__5_OFFSET UNITYSDK_OFFSET(0x18CCEB60)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS66_0__EXITCURRENTCONTROLLABLEBACKTOAVATAR_G__FINISHBACKTOAVATAR_0_OFFSET UNITYSDK_OFFSET(0x18CCE870)

namespace MoleMole
{
	inline static constexpr unsigned int HackControllableSubsystem___c__DisplayClass66_0_TypeDefinitionIndex = 83307;

	class HackControllableSubsystem___c__DisplayClass66_0 : public ::System::Object
	{
	public:
		::Foundation::ViewObject::ViewObjectHandle viewObject; // 0x10
		::MoleMole::HackControllableSubsystem* __4__this; // 0x20
		::System::Action* __9__5; // 0x28
		::MoleMole::Config::ConfigControllableObjectCommonParam* hackControllable; // 0x30
		::System::Action* onCameraBackAvatarMoveEnd; // 0x38
		::System::Nullable_1<::MAFMIGOJDKK> returnCameraState; // 0x40
		::System::Byte _padding0[0x8];
		::System::Single fadeOutTime; // 0x50
		::System::Single cameraTime; // 0x54
		::System::Boolean backToAvatarFinished; // 0x58
		::System::Byte _padding1[0x3];
		::System::Single fadeInTime; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS66_0__CTOR_OFFSET))(this);
		}

		::System::Void _ExitCurrentControllableBackToAvatar_g__FinishBackToAvatar_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS66_0__EXITCURRENTCONTROLLABLEBACKTOAVATAR_G__FINISHBACKTOAVATAR_0_OFFSET))(this);
		}

		::System::Boolean _ExitCurrentControllableBackToAvatar_b__1()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS66_0__EXITCURRENTCONTROLLABLEBACKTOAVATAR_B__1_OFFSET))(this);
		}

		::System::Void _ExitCurrentControllableBackToAvatar_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS66_0__EXITCURRENTCONTROLLABLEBACKTOAVATAR_B__2_OFFSET))(this);
		}

		::System::Void _ExitCurrentControllableBackToAvatar_b__3(::KFPLIBLCPLG_BILLFDAJGAF reason)
		{
			return ((::System::Void(*)(::PVOID, ::KFPLIBLCPLG_BILLFDAJGAF))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS66_0__EXITCURRENTCONTROLLABLEBACKTOAVATAR_B__3_OFFSET))(this, reason);
		}

		::System::Void _ExitCurrentControllableBackToAvatar_b__5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS66_0__EXITCURRENTCONTROLLABLEBACKTOAVATAR_B__5_OFFSET))(this);
		}

		::System::Void _ExitCurrentControllableBackToAvatar_b__4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS66_0__EXITCURRENTCONTROLLABLEBACKTOAVATAR_B__4_OFFSET))(this);
		}
	};
}
