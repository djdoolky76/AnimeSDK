#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class FJDHFOKIAAH;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIBALLGAMECONFLATEDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x2117B7D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBallGameConflateDialogPopWindowController_Context_TypeDefinitionIndex = 98922;

	class UIBallGameConflateDialogPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::FJDHFOKIAAH* world; // 0x28
		::System::Collections::Generic::List_1<::System::Int32>* SourceEventIDList; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMECONFLATEDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
