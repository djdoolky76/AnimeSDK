#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class FDMNBCAFGOF;

#define MOLEMOLE_UIACTIVITYPOPCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B0F7AE0)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityPopContext_TypeDefinitionIndex = 63374;

	class UIActivityPopContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::FDMNBCAFGOF* popData; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYPOPCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
