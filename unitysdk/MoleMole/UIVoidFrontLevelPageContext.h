#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IIAIOICAFDA.h"
#include "unitysdk/MJNPNICJJLH.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIVOIDFRONTLEVELPAGECONTEXT_GENTONODEDETAILCONTEXT_OFFSET UNITYSDK_OFFSET(0x1983EAC0)
#define MOLEMOLE_UIVOIDFRONTLEVELPAGECONTEXT_GENTONODELISTCONTEXT_OFFSET UNITYSDK_OFFSET(0x1983E990)
#define MOLEMOLE_UIVOIDFRONTLEVELPAGECONTEXT_RESETCONTEXT_OFFSET UNITYSDK_OFFSET(0x1983E940)
#define MOLEMOLE_UIVOIDFRONTLEVELPAGECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1983EA70)

namespace MoleMole
{
	inline static constexpr unsigned int UIVoidFrontLevelPageContext_TypeDefinitionIndex = 70355;

	class UIVoidFrontLevelPageContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::MJNPNICJJLH widgetType; // 0x28
		::System::Int32 nodeId; // 0x2C
		::IIAIOICAFDA difficulty; // 0x30
		::System::Int32 battleId; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVOIDFRONTLEVELPAGECONTEXT__CTOR_OFFSET))(this);
		}

		::System::Void ResetContext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVOIDFRONTLEVELPAGECONTEXT_RESETCONTEXT_OFFSET))(this);
		}

		static ::MoleMole::UIVoidFrontLevelPageContext* GenToNodeListContext(::IIAIOICAFDA difficulty, ::System::Int32 focusNodeId)
		{
			return ((::MoleMole::UIVoidFrontLevelPageContext*(*)(::IIAIOICAFDA, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVOIDFRONTLEVELPAGECONTEXT_GENTONODELISTCONTEXT_OFFSET))(difficulty, focusNodeId);
		}

		static ::MoleMole::UIVoidFrontLevelPageContext* GenToNodeDetailContext(::System::Int32 openNodeId, ::System::Int32 openBattleId)
		{
			return ((::MoleMole::UIVoidFrontLevelPageContext*(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVOIDFRONTLEVELPAGECONTEXT_GENTONODEDETAILCONTEXT_OFFSET))(openNodeId, openBattleId);
		}
	};
}
