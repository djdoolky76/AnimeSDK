#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;
class KGAEGGJLLHK;
namespace MoleMole { class UIBangkovResultPopWindowController; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIBANGKOVRESULTPOPWINDOWCONTROLLER___C__DISPLAYCLASS21_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C39A630)
#define MOLEMOLE_UIBANGKOVRESULTPOPWINDOWCONTROLLER___C__DISPLAYCLASS21_0__REFRESHITEMVIEW_B__0_OFFSET UNITYSDK_OFFSET(0x1C39A640)
#define MOLEMOLE_UIBANGKOVRESULTPOPWINDOWCONTROLLER___C__DISPLAYCLASS21_0__REFRESHITEMVIEW_B__1_OFFSET UNITYSDK_OFFSET(0x1C39A670)

namespace MoleMole
{
	inline static constexpr unsigned int UIBangkovResultPopWindowController___c__DisplayClass21_0_TypeDefinitionIndex = 44927;

	class UIBangkovResultPopWindowController___c__DisplayClass21_0 : public ::System::Object
	{
	public:
		::MoleMole::UIBangkovResultPopWindowController* __4__this; // 0x10
		::KGAEGGJLLHK* item; // 0x18
		::System::Action_1<::FNNGPGNPAME*>* __9__1; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGKOVRESULTPOPWINDOWCONTROLLER___C__DISPLAYCLASS21_0__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshItemView_b__0(::FNNGPGNPAME* ctrl)
		{
			return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGKOVRESULTPOPWINDOWCONTROLLER___C__DISPLAYCLASS21_0__REFRESHITEMVIEW_B__0_OFFSET))(this, ctrl);
		}

		::System::Void _RefreshItemView_b__1(::FNNGPGNPAME* ctrl)
		{
			return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGKOVRESULTPOPWINDOWCONTROLLER___C__DISPLAYCLASS21_0__REFRESHITEMVIEW_B__1_OFFSET))(this, ctrl);
		}
	};
}
