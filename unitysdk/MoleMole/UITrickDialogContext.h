#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class EHEDDJFJPBD;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UITRICKDIALOGCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x12B49ED0)

namespace MoleMole
{
	inline static constexpr unsigned int UITrickDialogContext_TypeDefinitionIndex = 70041;

	class UITrickDialogContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Collections::Generic::List_1<::EHEDDJFJPBD*>* Tricks; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITRICKDIALOGCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
