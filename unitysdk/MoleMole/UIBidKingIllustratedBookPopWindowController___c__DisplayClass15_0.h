#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBidKingIllustratedBookPopWindowController; }
namespace MoleMole { class UIGeneralFilterItemRowWidgetController; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIBIDKINGILLUSTRATEDBOOKPOPWINDOWCONTROLLER___C__DISPLAYCLASS15_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1B34AB30)
#define MOLEMOLE_UIBIDKINGILLUSTRATEDBOOKPOPWINDOWCONTROLLER___C__DISPLAYCLASS15_0__INITFILTERGROUP_B__0_OFFSET UNITYSDK_OFFSET(0x1B34AB40)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidKingIllustratedBookPopWindowController___c__DisplayClass15_0_TypeDefinitionIndex = 77652;

	class UIBidKingIllustratedBookPopWindowController___c__DisplayClass15_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Int32>* filterList; // 0x10
		::System::Collections::Generic::HashSet_1<::System::Int32>* selectedSet; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::UIGeneralFilterItemRowWidgetController*>* widgetDic; // 0x20
		::MoleMole::UIBidKingIllustratedBookPopWindowController* __4__this; // 0x28
		::MoleMole::UIGeneralFilterItemRowWidgetController* allWidget; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGILLUSTRATEDBOOKPOPWINDOWCONTROLLER___C__DISPLAYCLASS15_0__CTOR_OFFSET))(this);
		}

		::System::Void _InitFilterGroup_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGILLUSTRATEDBOOKPOPWINDOWCONTROLLER___C__DISPLAYCLASS15_0__INITFILTERGROUP_B__0_OFFSET))(this);
		}
	};
}
