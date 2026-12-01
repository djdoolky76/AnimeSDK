#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LOGKGHOKKFF;
namespace MoleMole { class UINewbieGuideSelectPopWindowController; }
namespace System { class String; }

#define MOLEMOLE_UINEWBIEGUIDESELECTPOPWINDOWCONTROLLER___C__DISPLAYCLASS59_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19108230)
#define MOLEMOLE_UINEWBIEGUIDESELECTPOPWINDOWCONTROLLER___C__DISPLAYCLASS59_0__PLAYSINGLEVIDEO_B__1_OFFSET UNITYSDK_OFFSET(0x19108240)

namespace MoleMole
{
	inline static constexpr unsigned int UINewbieGuideSelectPopWindowController___c__DisplayClass59_0_TypeDefinitionIndex = 95320;

	class UINewbieGuideSelectPopWindowController___c__DisplayClass59_0 : public ::System::Object
	{
	public:
		::MoleMole::UINewbieGuideSelectPopWindowController* __4__this; // 0x10
		::System::String* videoPath; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDESELECTPOPWINDOWCONTROLLER___C__DISPLAYCLASS59_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlaySingleVideo_b__1(::LOGKGHOKKFF* helper)
		{
			return ((::System::Void(*)(::PVOID, ::LOGKGHOKKFF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDESELECTPOPWINDOWCONTROLLER___C__DISPLAYCLASS59_0__PLAYSINGLEVIDEO_B__1_OFFSET))(this, helper);
		}
	};
}
