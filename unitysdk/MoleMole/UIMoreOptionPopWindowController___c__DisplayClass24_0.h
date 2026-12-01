#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EOKPAOBELID;
namespace MoleMole { class UIMoreOptionPopWindowController; }
namespace System { class Action; }

#define MOLEMOLE_UIMOREOPTIONPOPWINDOWCONTROLLER___C__DISPLAYCLASS24_0__CTOR_OFFSET UNITYSDK_OFFSET(0x157FEEC0)
#define MOLEMOLE_UIMOREOPTIONPOPWINDOWCONTROLLER___C__DISPLAYCLASS24_0__INITCOOPBLOCKBTN_B__0_OFFSET UNITYSDK_OFFSET(0x157FEED0)
#define MOLEMOLE_UIMOREOPTIONPOPWINDOWCONTROLLER___C__DISPLAYCLASS24_0__INITCOOPBLOCKBTN_B__1_OFFSET UNITYSDK_OFFSET(0x157FF2E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIMoreOptionPopWindowController___c__DisplayClass24_0_TypeDefinitionIndex = 90933;

	class UIMoreOptionPopWindowController___c__DisplayClass24_0 : public ::System::Object
	{
	public:
		::EOKPAOBELID* coopModel; // 0x10
		::System::Action* __9__1; // 0x18
		::MoleMole::UIMoreOptionPopWindowController* __4__this; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMOREOPTIONPOPWINDOWCONTROLLER___C__DISPLAYCLASS24_0__CTOR_OFFSET))(this);
		}

		::System::Void _InitCoopBlockBtn_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMOREOPTIONPOPWINDOWCONTROLLER___C__DISPLAYCLASS24_0__INITCOOPBLOCKBTN_B__0_OFFSET))(this);
		}

		::System::Void _InitCoopBlockBtn_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMOREOPTIONPOPWINDOWCONTROLLER___C__DISPLAYCLASS24_0__INITCOOPBLOCKBTN_B__1_OFFSET))(this);
		}
	};
}
