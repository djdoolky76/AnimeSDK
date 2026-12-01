#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JFEPLMJJLPK.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_SUIBIANTEMPLEMANAGEDETAILCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4789B0)

namespace MoleMole
{
	inline static constexpr unsigned int SuibianTempleManageDetailContext_TypeDefinitionIndex = 61106;

	class SuibianTempleManageDetailContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::JFEPLMJJLPK OpenType; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SUIBIANTEMPLEMANAGEDETAILCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
