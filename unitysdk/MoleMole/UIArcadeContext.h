#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DNCLJJBHOAL.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIARCADECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x186ABC70)

namespace MoleMole
{
	inline static constexpr unsigned int UIArcadeContext_TypeDefinitionIndex = 40888;

	class UIArcadeContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::DNCLJJBHOAL JumpType; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIARCADECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
