#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class FOHEEBDNMED;

#define MOLEMOLE_UICINEMACOLLECTPAGECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x19C96F00)

namespace MoleMole
{
	inline static constexpr unsigned int UICinemaCollectPageContext_TypeDefinitionIndex = 91960;

	class UICinemaCollectPageContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::FOHEEBDNMED* collectHandler; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMACOLLECTPAGECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
