#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class MLIDPJJCLEN;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIHSRTacticsTalentRightIconWidgetController_Context; }

#define MOLEMOLE_UIHSRTACTICSTALENTRIGHTICONWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x19B0F240)
#define MOLEMOLE_UIHSRTACTICSTALENTRIGHTICONWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x19B0EF70)
#define MOLEMOLE_UIHSRTACTICSTALENTRIGHTICONWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x19B0F010)
#define MOLEMOLE_UIHSRTACTICSTALENTRIGHTICONWIDGETCONTROLLER_SETCONTEXT_OFFSET UNITYSDK_OFFSET(0x19B0F0C0)
#define MOLEMOLE_UIHSRTACTICSTALENTRIGHTICONWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x19B0F2B0)
#define MOLEMOLE_UIHSRTACTICSTALENTRIGHTICONWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x19B0F310)
#define MOLEMOLE_UIHSRTACTICSTALENTRIGHTICONWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x19B0F3B0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHSRTacticsTalentRightIconWidgetController_TypeDefinitionIndex = 46008;

	class UIHSRTacticsTalentRightIconWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSTALENTRIGHTICONWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSTALENTRIGHTICONWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSTALENTRIGHTICONWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void SetContext(::MoleMole::UIHSRTacticsTalentRightIconWidgetController_Context* context)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIHSRTacticsTalentRightIconWidgetController_Context*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSTALENTRIGHTICONWIDGETCONTROLLER_SETCONTEXT_OFFSET))(this, context);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSTALENTRIGHTICONWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSTALENTRIGHTICONWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::MLIDPJJCLEN* ALEDLFCFHEK()
		{
			return ((::MLIDPJJCLEN*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSTALENTRIGHTICONWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
