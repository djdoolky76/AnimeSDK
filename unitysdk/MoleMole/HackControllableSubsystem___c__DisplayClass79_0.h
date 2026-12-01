#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/MAFMIGOJDKK.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class HackControllableSubsystem; }

#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS79_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13440F00)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS79_0__SHOWACTIVEEXITSECONDSURE_B__0_OFFSET UNITYSDK_OFFSET(0x13440F10)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS79_0__SHOWACTIVEEXITSECONDSURE_B__1_OFFSET UNITYSDK_OFFSET(0x13441010)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS79_0__SHOWACTIVEEXITSECONDSURE_B__2_OFFSET UNITYSDK_OFFSET(0x13441030)

namespace MoleMole
{
	inline static constexpr unsigned int HackControllableSubsystem___c__DisplayClass79_0_TypeDefinitionIndex = 83299;

	class HackControllableSubsystem___c__DisplayClass79_0 : public ::System::Object
	{
	public:
		::Foundation::ViewObject::ViewObjectHandle currentViewObject; // 0x10
		::MoleMole::HackControllableSubsystem* __4__this; // 0x20
		::System::Nullable_1<::MAFMIGOJDKK> returnCameraState; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS79_0__CTOR_OFFSET))(this);
		}

		::System::Void _ShowActiveExitSecondSure_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS79_0__SHOWACTIVEEXITSECONDSURE_B__0_OFFSET))(this);
		}

		::System::Void _ShowActiveExitSecondSure_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS79_0__SHOWACTIVEEXITSECONDSURE_B__1_OFFSET))(this);
		}

		::System::Void _ShowActiveExitSecondSure_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS79_0__SHOWACTIVEEXITSECONDSURE_B__2_OFFSET))(this);
		}
	};
}
