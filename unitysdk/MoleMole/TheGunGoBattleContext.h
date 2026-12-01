#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class EBNDCFMEBMN;

#define MOLEMOLE_THEGUNGOBATTLECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1D933770)

namespace MoleMole
{
	inline static constexpr unsigned int TheGunGoBattleContext_TypeDefinitionIndex = 66196;

	class TheGunGoBattleContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::EBNDCFMEBMN* ItemData; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_THEGUNGOBATTLECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
