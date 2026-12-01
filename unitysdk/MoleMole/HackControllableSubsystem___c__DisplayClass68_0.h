#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MAFMIGOJDKK.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class HackControllableSubsystem; }

#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS68_0__CTOR_OFFSET UNITYSDK_OFFSET(0x18CCF1E0)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS68_0__TRYCUTRETURNAVATAR_B__0_OFFSET UNITYSDK_OFFSET(0x18CCF1F0)

namespace MoleMole
{
	inline static constexpr unsigned int HackControllableSubsystem___c__DisplayClass68_0_TypeDefinitionIndex = 83301;

	class HackControllableSubsystem___c__DisplayClass68_0 : public ::System::Object
	{
	public:
		::MoleMole::HackControllableSubsystem* __4__this; // 0x10
		::System::Nullable_1<::MAFMIGOJDKK> returnCameraState; // 0x18
		::System::Byte _padding0[0x8];
		::System::Boolean needExitCamera; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS68_0__CTOR_OFFSET))(this);
		}

		::System::Void _TryCutReturnAvatar_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS68_0__TRYCUTRETURNAVATAR_B__0_OFFSET))(this);
		}
	};
}
