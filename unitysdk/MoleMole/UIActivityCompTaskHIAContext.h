#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class PHMCFLPHJCL;

#define MOLEMOLE_UIACTIVITYCOMPTASKHIACONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B472400)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityCompTaskHIAContext_TypeDefinitionIndex = 75694;

	class UIActivityCompTaskHIAContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::PHMCFLPHJCL* hiaTaskhandler; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYCOMPTASKHIACONTEXT__CTOR_OFFSET))(this);
		}
	};
}
