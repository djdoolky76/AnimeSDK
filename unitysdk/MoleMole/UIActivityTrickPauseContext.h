#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGKHPMAOENF.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class HNNGKMOFKHF;
class MonoUITableScrollV2;

#define MOLEMOLE_UIACTIVITYTRICKPAUSECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C36AC20)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityTrickPauseContext_TypeDefinitionIndex = 90249;

	class UIActivityTrickPauseContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::HNNGKMOFKHF* TrickData; // 0x28
		::MonoUITableScrollV2* BindScrollView; // 0x30
		::EGKHPMAOENF ActivityTrickType; // 0x38
		::System::Int32 QuestID; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTRICKPAUSECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
