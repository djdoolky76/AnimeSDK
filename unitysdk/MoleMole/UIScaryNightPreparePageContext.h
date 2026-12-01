#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/OAJALCEJEPF_PMLDGAIBDDD.h"

#define MOLEMOLE_UISCARYNIGHTPREPAREPAGECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B7BB7B0)

namespace MoleMole
{
	inline static constexpr unsigned int UIScaryNightPreparePageContext_TypeDefinitionIndex = 66783;

	class UIScaryNightPreparePageContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Boolean HideShopButton; // 0x28
		::System::Byte _padding0[0x3];
		::OAJALCEJEPF_PMLDGAIBDDD InitialState; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTPREPAREPAGECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
