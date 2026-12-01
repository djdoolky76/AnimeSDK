#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ScrollViewItemWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class KBDBFANPJAM;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIPinballChallengePrepareRowWidgetController_Data; }
namespace System { class Object; }

#define MOLEMOLE_UIPINBALLCHALLENGEPREPAREROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x18F9E160)
#define MOLEMOLE_UIPINBALLCHALLENGEPREPAREROWWIDGETCONTROLLER_KIEMPAOPOEL_OFFSET UNITYSDK_OFFSET(0x18F9DF10)
#define MOLEMOLE_UIPINBALLCHALLENGEPREPAREROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x18F9DDB0)
#define MOLEMOLE_UIPINBALLCHALLENGEPREPAREROWWIDGETCONTROLLER_ONSCROLLITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x18F9DE50)
#define MOLEMOLE_UIPINBALLCHALLENGEPREPAREROWWIDGETCONTROLLER_SETSELECT_OFFSET UNITYSDK_OFFSET(0x18F9E090)
#define MOLEMOLE_UIPINBALLCHALLENGEPREPAREROWWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x18F9E1D0)
#define MOLEMOLE_UIPINBALLCHALLENGEPREPAREROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x18F9E1E0)
#define MOLEMOLE_UIPINBALLCHALLENGEPREPAREROWWIDGETCONTROLLER___BASE_ONSCROLLITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x18F9E280)

namespace MoleMole
{
	inline static constexpr unsigned int UIPinballChallengePrepareRowWidgetController_TypeDefinitionIndex = 58965;

	class UIPinballChallengePrepareRowWidgetController : public ::MoleMole::ScrollViewItemWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLCHALLENGEPREPAREROWWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLCHALLENGEPREPAREROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnScrollItemUpdate(::System::Int32 index, ::System::Object* data, ::System::Boolean init)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLCHALLENGEPREPAREROWWIDGETCONTROLLER_ONSCROLLITEMUPDATE_OFFSET))(this, index, data, init);
		}

		::System::Void SetSelect(::System::Boolean isSelect)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLCHALLENGEPREPAREROWWIDGETCONTROLLER_SETSELECT_OFFSET))(this, isSelect);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLCHALLENGEPREPAREROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnScrollItemUpdate(::System::Int32 P0, ::System::Object* P1, ::System::Boolean P2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLCHALLENGEPREPAREROWWIDGETCONTROLLER___BASE_ONSCROLLITEMUPDATE_OFFSET))(this, P0, P1, P2);
		}

		::KBDBFANPJAM* ALEDLFCFHEK()
		{
			return ((::KBDBFANPJAM*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLCHALLENGEPREPAREROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}

		::System::Void KIEMPAOPOEL(::MoleMole::UIPinballChallengePrepareRowWidgetController_Data* PHHDCIKMJBO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIPinballChallengePrepareRowWidgetController_Data*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLCHALLENGEPREPAREROWWIDGETCONTROLLER_KIEMPAOPOEL_OFFSET))(this, PHHDCIKMJBO);
		}
	};
}
