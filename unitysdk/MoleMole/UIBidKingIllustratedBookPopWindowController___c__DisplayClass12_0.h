#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBidKingIllustratedBookPopWindowController; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIBIDKINGILLUSTRATEDBOOKPOPWINDOWCONTROLLER___C__DISPLAYCLASS12_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1B34A4B0)
#define MOLEMOLE_UIBIDKINGILLUSTRATEDBOOKPOPWINDOWCONTROLLER___C__DISPLAYCLASS12_0__INITSHAPEFILTER_B__0_OFFSET UNITYSDK_OFFSET(0x1B34A4C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidKingIllustratedBookPopWindowController___c__DisplayClass12_0_TypeDefinitionIndex = 77651;

	class UIBidKingIllustratedBookPopWindowController___c__DisplayClass12_0 : public ::System::Object
	{
	public:
		::MoleMole::UIBidKingIllustratedBookPopWindowController* __4__this; // 0x10
		::System::Collections::Generic::List_1<::System::Int32>* shapeList; // 0x18
		::System::Collections::Generic::HashSet_1<::System::Int32>* selectedSet; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGILLUSTRATEDBOOKPOPWINDOWCONTROLLER___C__DISPLAYCLASS12_0__CTOR_OFFSET))(this);
		}

		::System::Void _InitShapeFilter_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGILLUSTRATEDBOOKPOPWINDOWCONTROLLER___C__DISPLAYCLASS12_0__INITSHAPEFILTER_B__0_OFFSET))(this);
		}
	};
}
