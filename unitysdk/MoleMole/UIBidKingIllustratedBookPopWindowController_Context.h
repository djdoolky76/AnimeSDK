#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class GHPKIOCJMIF;
namespace System { class String; }

#define MOLEMOLE_UIBIDKINGILLUSTRATEDBOOKPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x19C86CB0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidKingIllustratedBookPopWindowController_Context_TypeDefinitionIndex = 77647;

	class UIBidKingIllustratedBookPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::String* TitleKey; // 0x28
		::GHPKIOCJMIF* ItemViewState; // 0x30
		::System::Boolean ShowBg; // 0x38
		::System::Boolean ShowFilterPanel; // 0x39

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGILLUSTRATEDBOOKPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
