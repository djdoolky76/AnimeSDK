#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class LLCDNGJDBDO;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIABYSSS2BUILDDIALOGCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1DDED590)

namespace MoleMole
{
	inline static constexpr unsigned int UIAbyssS2BuildDialogContext_TypeDefinitionIndex = 92667;

	class UIAbyssS2BuildDialogContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* items; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS2BUILDDIALOGCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
