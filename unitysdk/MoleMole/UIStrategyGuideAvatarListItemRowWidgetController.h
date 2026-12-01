#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ScrollViewItemWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HHMNBKFKPGP;
class OMAEGAOCBAK;
namespace MoleMole { class UIControlReference; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x182ED470)
#define MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER_GEDFEPKGJFF_OFFSET UNITYSDK_OFFSET(0x182EDE40)
#define MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER_GET_CURRENTAVATARDATA_OFFSET UNITYSDK_OFFSET(0x182ED300)
#define MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER_GET_ISTEAMTIPSMODE_OFFSET UNITYSDK_OFFSET(0x182ED4E0)
#define MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER_HMPIKNNOHDL_OFFSET UNITYSDK_OFFSET(0x182EE3A0)
#define MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x182ED710)
#define MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER_ONITEMSELECT_OFFSET UNITYSDK_OFFSET(0x182EDD40)
#define MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER_ONSCROLLITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x182ED7B0)
#define MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER_ONSETDATA_OFFSET UNITYSDK_OFFSET(0x182EDCE0)
#define MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x182ED550)
#define MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER_REFRESHTIPSROOT_OFFSET UNITYSDK_OFFSET(0x182EDB40)
#define MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER_SETSELECTFOCUS_OFFSET UNITYSDK_OFFSET(0x182EDFF0)
#define MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER_SETSELECTSTATE_OFFSET UNITYSDK_OFFSET(0x182EDF10)
#define MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x182EE0A0)
#define MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x182EE0B0)
#define MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER___BASE_ONITEMSELECT_OFFSET UNITYSDK_OFFSET(0x182EE150)
#define MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER___BASE_ONSCROLLITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x182EE1E0)
#define MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER___BASE_ONSETDATA_OFFSET UNITYSDK_OFFSET(0x182EE280)
#define MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x182EE310)

namespace MoleMole
{
	inline static constexpr unsigned int UIStrategyGuideAvatarListItemRowWidgetController_TypeDefinitionIndex = 53147;

	class UIStrategyGuideAvatarListItemRowWidgetController : public ::MoleMole::ScrollViewItemWidgetController
	{
	public:
		static ::System::Collections::Generic::List_1<::System::UInt32>** StaticGet_TipsTeam1()
		{
			return (::System::Collections::Generic::List_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(UIStrategyGuideAvatarListItemRowWidgetController_TypeDefinitionIndex)->GetStaticField(0x537D0);
		}
		static ::System::Collections::Generic::List_1<::System::UInt32>** StaticGet_TipsTeam2()
		{
			return (::System::Collections::Generic::List_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(UIStrategyGuideAvatarListItemRowWidgetController_TypeDefinitionIndex)->GetStaticField(0x537D8);
		}
		static ::System::Int32* StaticGet_TipsAvatarId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIStrategyGuideAvatarListItemRowWidgetController_TypeDefinitionIndex)->GetStaticField(0x14E00);
		}
		static ::System::Boolean* StaticGet_IsSingleTeamMode()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UIStrategyGuideAvatarListItemRowWidgetController_TypeDefinitionIndex)->GetStaticField(0x14E04);
		}
		::System::Action_1<::OMAEGAOCBAK*>* OnDirectClickCallback; // 0x2E8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::OMAEGAOCBAK* get_CurrentAvatarData()
		{
			return ((::OMAEGAOCBAK*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER_GET_CURRENTAVATARDATA_OFFSET))(this);
		}

		static ::System::Boolean get_IsTeamTipsMode()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER_GET_ISTEAMTIPSMODE_OFFSET))();
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnScrollItemUpdate(::System::Int32 index, ::System::Object* data, ::System::Boolean init)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER_ONSCROLLITEMUPDATE_OFFSET))(this, index, data, init);
		}

		::System::Void OnSetData(::System::Object* data)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER_ONSETDATA_OFFSET))(this, data);
		}

		::System::Void OnItemSelect(::System::Boolean isSelect)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER_ONITEMSELECT_OFFSET))(this, isSelect);
		}

		::System::Void SetSelectState(::System::Boolean select, ::System::Boolean isFocused)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER_SETSELECTSTATE_OFFSET))(this, select, isFocused);
		}

		::System::Void SetSelectFocus(::System::Boolean isFocused)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER_SETSELECTFOCUS_OFFSET))(this, isFocused);
		}

		::System::Void RefreshTipsRoot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER_REFRESHTIPSROOT_OFFSET))(this);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnItemSelect(::System::Boolean P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER___BASE_ONITEMSELECT_OFFSET))(this, P0);
		}

		::System::Void __base_OnScrollItemUpdate(::System::Int32 P0, ::System::Object* P1, ::System::Boolean P2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER___BASE_ONSCROLLITEMUPDATE_OFFSET))(this, P0, P1, P2);
		}

		::System::Void __base_OnSetData(::System::Object* P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER___BASE_ONSETDATA_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void HMPIKNNOHDL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER_HMPIKNNOHDL_OFFSET))(this);
		}

		::System::Void GEDFEPKGJFF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER_GEDFEPKGJFF_OFFSET))(this);
		}

		::HHMNBKFKPGP* ALEDLFCFHEK()
		{
			return ((::HHMNBKFKPGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEAVATARLISTITEMROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
