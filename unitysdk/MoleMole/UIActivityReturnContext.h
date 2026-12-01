#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGKLJMHLIGH.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIACTIVITYRETURNCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1D31A1F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityReturnContext_TypeDefinitionIndex = 92323;

	class UIActivityReturnContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::FGKLJMHLIGH selectType; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYRETURNCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
