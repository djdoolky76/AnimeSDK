#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class AHALJIEHPLB;
class HCEDLFBGCFN;

#define MOLEMOLE_UIGROCERYCHILDCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A85A3A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGroceryChildContext_TypeDefinitionIndex = 68122;

	class UIGroceryChildContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::AHALJIEHPLB* ShopEntity; // 0x28
		::HCEDLFBGCFN* StoreData; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGROCERYCHILDCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
