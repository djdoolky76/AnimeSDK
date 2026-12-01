#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBGBLCGFDNM.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIGOLDMININGDAYCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C09AF50)

namespace MoleMole
{
	inline static constexpr unsigned int UIGoldMiningDayContext_TypeDefinitionIndex = 92133;

	class UIGoldMiningDayContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::DBGBLCGFDNM oepnType; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGOLDMININGDAYCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
