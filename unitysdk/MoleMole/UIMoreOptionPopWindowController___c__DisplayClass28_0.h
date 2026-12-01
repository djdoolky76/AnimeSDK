#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;
class BMDBNIIMFNL;
namespace MoleMole { class UIMoreOptionPopWindowController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIMOREOPTIONPOPWINDOWCONTROLLER___C__DISPLAYCLASS28_0__CTOR_OFFSET UNITYSDK_OFFSET(0x158002A0)
#define MOLEMOLE_UIMOREOPTIONPOPWINDOWCONTROLLER___C__DISPLAYCLASS28_0__OPENCOLLECTIONCABINETPAGE_B__2_OFFSET UNITYSDK_OFFSET(0x158002B0)

namespace MoleMole
{
	inline static constexpr unsigned int UIMoreOptionPopWindowController___c__DisplayClass28_0_TypeDefinitionIndex = 90932;

	class UIMoreOptionPopWindowController___c__DisplayClass28_0 : public ::System::Object
	{
	public:
		::BMDBNIIMFNL* info; // 0x10
		::MoleMole::UIMoreOptionPopWindowController* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMOREOPTIONPOPWINDOWCONTROLLER___C__DISPLAYCLASS28_0__CTOR_OFFSET))(this);
		}

		::System::Void _OpenCollectionCabinetPage_b__2(::System::Collections::Generic::List_1<::ANBNOOBJMOD*>* list)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::ANBNOOBJMOD*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMOREOPTIONPOPWINDOWCONTROLLER___C__DISPLAYCLASS28_0__OPENCOLLECTIONCABINETPAGE_B__2_OFFSET))(this, list);
		}
	};
}
