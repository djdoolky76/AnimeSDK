#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BHLCPIMJBHJ;
class DEEBKGGBPBD;
class KDMOBLCANOJ;
namespace MoleMole { class UIActivityHotPotLevelEndPopWindowController; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIACTIVITYHOTPOTLEVELENDPOPWINDOWCONTROLLER___C__DISPLAYCLASS6_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1CCA9510)
#define MOLEMOLE_UIACTIVITYHOTPOTLEVELENDPOPWINDOWCONTROLLER___C__DISPLAYCLASS6_0__ONUIOPEN_B__0_OFFSET UNITYSDK_OFFSET(0x1CCA9520)
#define MOLEMOLE_UIACTIVITYHOTPOTLEVELENDPOPWINDOWCONTROLLER___C__DISPLAYCLASS6_0__ONUIOPEN_B__1_OFFSET UNITYSDK_OFFSET(0x1CCA9660)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityHotPotLevelEndPopWindowController___c__DisplayClass6_0_TypeDefinitionIndex = 79569;

	class UIActivityHotPotLevelEndPopWindowController___c__DisplayClass6_0 : public ::System::Object
	{
	public:
		::System::Action_1<::KDMOBLCANOJ*>* __9__1; // 0x10
		::MoleMole::UIActivityHotPotLevelEndPopWindowController* __4__this; // 0x18
		::BHLCPIMJBHJ* model; // 0x20
		::DEEBKGGBPBD* curLevelConfig; // 0x28
		::System::Int32 generalLevelID; // 0x30
		::System::Int32 rankID; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYHOTPOTLEVELENDPOPWINDOWCONTROLLER___C__DISPLAYCLASS6_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnUIOpen_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYHOTPOTLEVELENDPOPWINDOWCONTROLLER___C__DISPLAYCLASS6_0__ONUIOPEN_B__0_OFFSET))(this);
		}

		::System::Void _OnUIOpen_b__1(::KDMOBLCANOJ* rsp)
		{
			return ((::System::Void(*)(::PVOID, ::KDMOBLCANOJ*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYHOTPOTLEVELENDPOPWINDOWCONTROLLER___C__DISPLAYCLASS6_0__ONUIOPEN_B__1_OFFSET))(this, rsp);
		}
	};
}
