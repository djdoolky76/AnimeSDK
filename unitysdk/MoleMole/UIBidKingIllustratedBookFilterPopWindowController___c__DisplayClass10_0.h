#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBidKingIllustratedBookFilterPopWindowController; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIBIDKINGILLUSTRATEDBOOKFILTERPOPWINDOWCONTROLLER___C__DISPLAYCLASS10_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19C860B0)
#define MOLEMOLE_UIBIDKINGILLUSTRATEDBOOKFILTERPOPWINDOWCONTROLLER___C__DISPLAYCLASS10_0__INITSHAPEFILTER_B__0_OFFSET UNITYSDK_OFFSET(0x19C860C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidKingIllustratedBookFilterPopWindowController___c__DisplayClass10_0_TypeDefinitionIndex = 76404;

	class UIBidKingIllustratedBookFilterPopWindowController___c__DisplayClass10_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::Int32>* selectedSet; // 0x10
		::MoleMole::UIBidKingIllustratedBookFilterPopWindowController* __4__this; // 0x18
		::System::Collections::Generic::List_1<::System::Int32>* shapeList; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGILLUSTRATEDBOOKFILTERPOPWINDOWCONTROLLER___C__DISPLAYCLASS10_0__CTOR_OFFSET))(this);
		}

		::System::Void _InitShapeFilter_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGILLUSTRATEDBOOKFILTERPOPWINDOWCONTROLLER___C__DISPLAYCLASS10_0__INITSHAPEFILTER_B__0_OFFSET))(this);
		}
	};
}
