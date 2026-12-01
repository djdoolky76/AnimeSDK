#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLIOGONOLCI.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/System/Nullable_1.h"

class DJIBBKGJAGB;
namespace MoleMole { class UILevelResultPageContext; }
namespace System { class EventArgs; }

#define MOLEMOLE_UIHOLLOWRESULTCONTEXT_ISITEMGETTIPSDUNGEONREWARDOVERFLOW_OFFSET UNITYSDK_OFFSET(0x19E6FD20)
#define MOLEMOLE_UIHOLLOWRESULTCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x19E6FEF0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHollowResultContext_TypeDefinitionIndex = 65751;

	class UIHollowResultContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::MoleMole::UILevelResultPageContext* levelPageContext; // 0x28
		::DJIBBKGJAGB* dungeonNotify; // 0x30
		::System::Int32 missionId; // 0x38
		::DLIOGONOLCI type; // 0x3C
		::System::Nullable_1<::System::Int32> NumberResult; // 0x40
		::System::Int32 EditorTestFail; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWRESULTCONTEXT__CTOR_OFFSET))(this);
		}

		static ::System::Boolean IsItemGetTipsDungeonRewardOverflow(::System::EventArgs* onItemGetTipsArgs)
		{
			return ((::System::Boolean(*)(::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWRESULTCONTEXT_ISITEMGETTIPSDUNGEONREWARDOVERFLOW_OFFSET))(onItemGetTipsArgs);
		}
	};
}
