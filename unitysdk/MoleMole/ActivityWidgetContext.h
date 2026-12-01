#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/INHMKBGJEBN.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class DFCNIHPOJJP;
class EALPPDGFNHH;
class EFHGOODFMKE;
class EHKAKHCIPKA;
class EPNLMFKNOBH;
class JEPJOCBDDON;
class LFDJGHHMMPF;
class MIIGDMOJDLB;
class NCDBOLPGMJP;
namespace MoleMole { class ActivityGuideUIBaseWidgetController; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MOLEMOLE_ACTIVITYWIDGETCONTEXT_ADDACTIVITYCOMPONENTHANDLER_OFFSET UNITYSDK_OFFSET(0x1492E3A0)
#define MOLEMOLE_ACTIVITYWIDGETCONTEXT_ADDCOMPONENTCONTROLTAG_OFFSET UNITYSDK_OFFSET(0x1492EC60)
#define MOLEMOLE_ACTIVITYWIDGETCONTEXT_CALLDORESET_OFFSET UNITYSDK_OFFSET(0x1492EBF0)
#define MOLEMOLE_ACTIVITYWIDGETCONTEXT_CALLONAFTERPARENTSHOW_OFFSET UNITYSDK_OFFSET(0x1492EA00)
#define MOLEMOLE_ACTIVITYWIDGETCONTEXT_CALLONDESTROY_OFFSET UNITYSDK_OFFSET(0x1492EB20)
#define MOLEMOLE_ACTIVITYWIDGETCONTEXT_CALLONHIDE_OFFSET UNITYSDK_OFFSET(0x1492EA70)
#define MOLEMOLE_ACTIVITYWIDGETCONTEXT_CALLONOPEN_OFFSET UNITYSDK_OFFSET(0x1492E7E0)
#define MOLEMOLE_ACTIVITYWIDGETCONTEXT_CALLONSHOW_OFFSET UNITYSDK_OFFSET(0x1492E8E0)
#define MOLEMOLE_ACTIVITYWIDGETCONTEXT_COPYBASE_OFFSET UNITYSDK_OFFSET(0x1492E140)
#define MOLEMOLE_ACTIVITYWIDGETCONTEXT_HASCOMPONENTCONTROLTAG_OFFSET UNITYSDK_OFFSET(0x1492EDD0)
#define MOLEMOLE_ACTIVITYWIDGETCONTEXT_INITWIDGETACTIVITY_OFFSET UNITYSDK_OFFSET(0x1492E0C0)
#define MOLEMOLE_ACTIVITYWIDGETCONTEXT_SETBASEACTIVITYUIPROXY_OFFSET UNITYSDK_OFFSET(0x1492E300)
#define MOLEMOLE_ACTIVITYWIDGETCONTEXT_TRYADDGUIDEBUTTONCOMPONENT_OFFSET UNITYSDK_OFFSET(0x1492E510)
#define MOLEMOLE_ACTIVITYWIDGETCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1492E2B0)

namespace MoleMole
{
	inline static constexpr unsigned int ActivityWidgetContext_TypeDefinitionIndex = 75043;

	class ActivityWidgetContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::EHKAKHCIPKA* activityData; // 0x28
		::EPNLMFKNOBH* uiProxy; // 0x30
		::System::Collections::Generic::HashSet_1<::INHMKBGJEBN>* controlTags; // 0x38
		::JEPJOCBDDON* componentFactory; // 0x40
		::DFCNIHPOJJP* pageCenter; // 0x48
		::EFHGOODFMKE* componentCenter; // 0x50
		::LFDJGHHMMPF* createProcessor; // 0x58
		::EALPPDGFNHH* activityPageData; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYWIDGETCONTEXT__CTOR_OFFSET))(this);
		}

		::System::Void InitWidgetActivity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYWIDGETCONTEXT_INITWIDGETACTIVITY_OFFSET))(this);
		}

		::MoleMole::ActivityWidgetContext* CopyBase()
		{
			return ((::MoleMole::ActivityWidgetContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYWIDGETCONTEXT_COPYBASE_OFFSET))(this);
		}

		::System::Void SetBaseActivityUIProxy(::EPNLMFKNOBH* uiProxy)
		{
			return ((::System::Void(*)(::PVOID, ::EPNLMFKNOBH*))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYWIDGETCONTEXT_SETBASEACTIVITYUIPROXY_OFFSET))(this, uiProxy);
		}

		::System::Void AddActivityComponentHandler(::MIIGDMOJDLB* activityComponentHandler)
		{
			return ((::System::Void(*)(::PVOID, ::MIIGDMOJDLB*))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYWIDGETCONTEXT_ADDACTIVITYCOMPONENTHANDLER_OFFSET))(this, activityComponentHandler);
		}

		::System::Void TryAddGuideButtonComponent(::System::Int32 activityId)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYWIDGETCONTEXT_TRYADDGUIDEBUTTONCOMPONENT_OFFSET))(this, activityId);
		}

		::System::Void CallOnOpen(::MoleMole::ActivityGuideUIBaseWidgetController* activityController, ::NCDBOLPGMJP* baseView, ::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ActivityGuideUIBaseWidgetController*, ::NCDBOLPGMJP*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYWIDGETCONTEXT_CALLONOPEN_OFFSET))(this, activityController, baseView, openCtrlContext);
		}

		::System::Void CallOnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYWIDGETCONTEXT_CALLONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void CallOnAfterParentShow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYWIDGETCONTEXT_CALLONAFTERPARENTSHOW_OFFSET))(this);
		}

		::System::Void CallOnHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYWIDGETCONTEXT_CALLONHIDE_OFFSET))(this);
		}

		::System::Void CallOnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYWIDGETCONTEXT_CALLONDESTROY_OFFSET))(this);
		}

		::System::Void CallDoReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYWIDGETCONTEXT_CALLDORESET_OFFSET))(this);
		}

		::System::Void AddComponentControlTag(::INHMKBGJEBN controlTag)
		{
			return ((::System::Void(*)(::PVOID, ::INHMKBGJEBN))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYWIDGETCONTEXT_ADDCOMPONENTCONTROLTAG_OFFSET))(this, controlTag);
		}

		::System::Boolean HasComponentControlTag(::INHMKBGJEBN controlTag)
		{
			return ((::System::Boolean(*)(::PVOID, ::INHMKBGJEBN))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYWIDGETCONTEXT_HASCOMPONENTCONTROLTAG_OFFSET))(this, controlTag);
		}
	};
}
