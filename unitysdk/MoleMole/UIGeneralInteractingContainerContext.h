#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MBKNBNLFKMJ.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIGENERALINTERACTINGCONTAINERCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1AA2F0C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralInteractingContainerContext_TypeDefinitionIndex = 51490;

	class UIGeneralInteractingContainerContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::MBKNBNLFKMJ ShowType; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALINTERACTINGCONTAINERCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
