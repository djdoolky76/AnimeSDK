#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class LLCDNGJDBDO;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIBPPURCHASEMAXLEVELCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE25360)

namespace MoleMole
{
	inline static constexpr unsigned int UIBPPurchaseMaxLevelContext_TypeDefinitionIndex = 62039;

	class UIBPPurchaseMaxLevelContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* gainItems; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBPPURCHASEMAXLEVELCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
