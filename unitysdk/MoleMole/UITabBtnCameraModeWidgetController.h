#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ScrollViewItemWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class GBFHEJDELFH;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UITabBtnCameraModeWidgetController_Data; }
namespace System { class Object; }

#define MOLEMOLE_UITABBTNCAMERAMODEWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x13E220E0)
#define MOLEMOLE_UITABBTNCAMERAMODEWIDGETCONTROLLER_KIEMPAOPOEL_OFFSET UNITYSDK_OFFSET(0x13E222E0)
#define MOLEMOLE_UITABBTNCAMERAMODEWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x13E21EC0)
#define MOLEMOLE_UITABBTNCAMERAMODEWIDGETCONTROLLER_ONITEMRESELECT_OFFSET UNITYSDK_OFFSET(0x13E22150)
#define MOLEMOLE_UITABBTNCAMERAMODEWIDGETCONTROLLER_ONITEMSELECT_OFFSET UNITYSDK_OFFSET(0x13E21F60)
#define MOLEMOLE_UITABBTNCAMERAMODEWIDGETCONTROLLER_ONSCROLLITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x13E22220)
#define MOLEMOLE_UITABBTNCAMERAMODEWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x13E22460)
#define MOLEMOLE_UITABBTNCAMERAMODEWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x13E22470)
#define MOLEMOLE_UITABBTNCAMERAMODEWIDGETCONTROLLER___BASE_ONITEMRESELECT_OFFSET UNITYSDK_OFFSET(0x13E22510)
#define MOLEMOLE_UITABBTNCAMERAMODEWIDGETCONTROLLER___BASE_ONITEMSELECT_OFFSET UNITYSDK_OFFSET(0x13E225A0)
#define MOLEMOLE_UITABBTNCAMERAMODEWIDGETCONTROLLER___BASE_ONSCROLLITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x13E22630)

namespace MoleMole
{
	inline static constexpr unsigned int UITabBtnCameraModeWidgetController_TypeDefinitionIndex = 89453;

	class UITabBtnCameraModeWidgetController : public ::MoleMole::ScrollViewItemWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITABBTNCAMERAMODEWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITABBTNCAMERAMODEWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnItemSelect(::System::Boolean isSelect)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UITABBTNCAMERAMODEWIDGETCONTROLLER_ONITEMSELECT_OFFSET))(this, isSelect);
		}

		::System::Void OnItemReselect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITABBTNCAMERAMODEWIDGETCONTROLLER_ONITEMRESELECT_OFFSET))(this);
		}

		::System::Void OnScrollItemUpdate(::System::Int32 index, ::System::Object* data, ::System::Boolean init)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UITABBTNCAMERAMODEWIDGETCONTROLLER_ONSCROLLITEMUPDATE_OFFSET))(this, index, data, init);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITABBTNCAMERAMODEWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnItemReselect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITABBTNCAMERAMODEWIDGETCONTROLLER___BASE_ONITEMRESELECT_OFFSET))(this);
		}

		::System::Void __base_OnItemSelect(::System::Boolean P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UITABBTNCAMERAMODEWIDGETCONTROLLER___BASE_ONITEMSELECT_OFFSET))(this, P0);
		}

		::System::Void __base_OnScrollItemUpdate(::System::Int32 P0, ::System::Object* P1, ::System::Boolean P2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UITABBTNCAMERAMODEWIDGETCONTROLLER___BASE_ONSCROLLITEMUPDATE_OFFSET))(this, P0, P1, P2);
		}

		::GBFHEJDELFH* ALEDLFCFHEK()
		{
			return ((::GBFHEJDELFH*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITABBTNCAMERAMODEWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}

		::System::Void KIEMPAOPOEL(::MoleMole::UITabBtnCameraModeWidgetController_Data* PHHDCIKMJBO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UITabBtnCameraModeWidgetController_Data*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITABBTNCAMERAMODEWIDGETCONTROLLER_KIEMPAOPOEL_OFFSET))(this, PHHDCIKMJBO);
		}
	};
}
