#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJDBLBJBKPE.h"
#include "unitysdk/BBOLNPCAAND.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/DDPEFJBAJLC.h"
#include "unitysdk/JLPLHKONPAK.h"
#include "unitysdk/UnityEngine/Vector2.h"

class BMMJEIGENOG;
class BOHMOIFJHBJ;
class EBCLJGKEICM;
class FOEOJOHJAHE;
class KGKELIIDICO;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIGeneralFilterPopContext; }
namespace MoleMole { class UIGeneralFilterPopWindowController; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_AMOFDDAKKBM_OFFSET UNITYSDK_OFFSET(0x19494B90)
#define MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_GENERATESORTERLIST_OFFSET UNITYSDK_OFFSET(0x19493310)
#define MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_GETFILTERBTN_OFFSET UNITYSDK_OFFSET(0x19493390)
#define MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_GET_FILTERACTIVEICONOVERRIDE_OFFSET UNITYSDK_OFFSET(0x19493400)
#define MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x194933F0)
#define MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_GET_POPWINDOW_OFFSET UNITYSDK_OFFSET(0x19493230)
#define MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_GET_SELECTEDSORTOPTIONSTATE_OFFSET UNITYSDK_OFFSET(0x19493210)
#define MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_GET_SELECTEDSORTOPTIONSUBTYPE_OFFSET UNITYSDK_OFFSET(0x194931F0)
#define MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_GET_SELECTEDSORTOPTION_OFFSET UNITYSDK_OFFSET(0x194931D0)
#define MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_ISFILTERACTIVE_OFFSET UNITYSDK_OFFSET(0x19493F70)
#define MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x19494400)
#define MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x19494490)
#define MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x19494080)
#define MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x194942D0)
#define MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_PPPGLPIAEGB_OFFSET UNITYSDK_OFFSET(0x19494BC0)
#define MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_REFRESHSORTOPTIONS_OFFSET UNITYSDK_OFFSET(0x19493290)
#define MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0x19493960)
#define MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_RESETALL_OFFSET UNITYSDK_OFFSET(0x19493DA0)
#define MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_SETCHILDSIZE_OFFSET UNITYSDK_OFFSET(0x19493420)
#define MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_SETCONSOLEKEY_OFFSET UNITYSDK_OFFSET(0x19493550)
#define MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_SETFILTERINSTANCE_OFFSET UNITYSDK_OFFSET(0x19493240)
#define MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_SETFILTERSTATE_OFFSET UNITYSDK_OFFSET(0x19494520)
#define MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_SET_FILTERACTIVEICONOVERRIDE_OFFSET UNITYSDK_OFFSET(0x19493410)
#define MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x19494830)
#define MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x19494950)
#define MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x194949E0)
#define MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x19494A70)
#define MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x19494B00)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralSortWidgetController_TypeDefinitionIndex = 49505;

	class UIGeneralSortWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::BMMJEIGENOG* _view; // 0x2B8
		::System::Action* BGGJAOBDBMF; // 0x2C0
		::System::Action_1<::System::Int32>* KLCFAPCGEFP; // 0x2C8
		::System::Action* AKFPIMGLJOL; // 0x2D0
		::System::Action* HOEJGJBBPIH; // 0x2D8
		::FOEOJOHJAHE* NPILCBFDFFJ; // 0x2E0
		::System::Collections::Generic::List_1<::KGKELIIDICO*>* ToggleInfos; // 0x2E8
		::MoleMole::UIGeneralFilterPopContext* LJDAEOEDHME; // 0x2F0
		::MoleMole::UIGeneralFilterPopWindowController* LEHIGGBHABM; // 0x2F8
		::BOHMOIFJHBJ* BMGHOAPOMMH; // 0x300
		::System::Func_1<::System::Boolean>* _IBBFNDHJDMC_k__BackingField; // 0x308

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::AJDBLBJBKPE get_SelectedSortOption()
		{
			return ((::AJDBLBJBKPE(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_GET_SELECTEDSORTOPTION_OFFSET))(this);
		}

		::System::Int32 get_SelectedSortOptionSubtype()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_GET_SELECTEDSORTOPTIONSUBTYPE_OFFSET))(this);
		}

		::DDPEFJBAJLC get_SelectedSortOptionState()
		{
			return ((::DDPEFJBAJLC(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_GET_SELECTEDSORTOPTIONSTATE_OFFSET))(this);
		}

		::MoleMole::UIGeneralFilterPopWindowController* get_PopWindow()
		{
			return ((::MoleMole::UIGeneralFilterPopWindowController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_GET_POPWINDOW_OFFSET))(this);
		}

		::System::Void SetFilterInstance(::FOEOJOHJAHE* instance)
		{
			return ((::System::Void(*)(::PVOID, ::FOEOJOHJAHE*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_SETFILTERINSTANCE_OFFSET))(this, instance);
		}

		::System::Void RefreshSortOptions(::Il2CppArray<::JLPLHKONPAK>* nextSortOptions, ::DDPEFJBAJLC defaultState, ::System::Boolean tryToKeepOptionUnchanged)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::JLPLHKONPAK>*, ::DDPEFJBAJLC, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_REFRESHSORTOPTIONS_OFFSET))(this, nextSortOptions, defaultState, tryToKeepOptionUnchanged);
		}

		::System::Collections::Generic::List_1<::AJDBLBJBKPE>* GenerateSorterList(::System::Collections::Generic::IList_1<::AJDBLBJBKPE>* confignedSorters, ::AJDBLBJBKPE& inverseSort, ::System::Collections::Generic::IList_1<::AJDBLBJBKPE>* highPriorityConfignedSorters)
		{
			return ((::System::Collections::Generic::List_1<::AJDBLBJBKPE>*(*)(::PVOID, ::System::Collections::Generic::IList_1<::AJDBLBJBKPE>*, ::AJDBLBJBKPE&, ::System::Collections::Generic::IList_1<::AJDBLBJBKPE>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_GENERATESORTERLIST_OFFSET))(this, confignedSorters, inverseSort, highPriorityConfignedSorters);
		}

		::EBCLJGKEICM* GetFilterBtn()
		{
			return ((::EBCLJGKEICM*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_GETFILTERBTN_OFFSET))(this);
		}

		::FOEOJOHJAHE* get_Instance()
		{
			return ((::FOEOJOHJAHE*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_GET_INSTANCE_OFFSET))(this);
		}

		::System::Func_1<::System::Boolean>* get_FilterActiveIconOverride()
		{
			return ((::System::Func_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_GET_FILTERACTIVEICONOVERRIDE_OFFSET))(this);
		}

		::System::Void set_FilterActiveIconOverride(::System::Func_1<::System::Boolean>* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_SET_FILTERACTIVEICONOVERRIDE_OFFSET))(this, value);
		}

		::System::Void SetChildSize(::UnityEngine::Vector2 anchorPos, ::UnityEngine::Vector2 size)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_SETCHILDSIZE_OFFSET))(this, anchorPos, size);
		}

		::System::Void SetConsoleKey(::MoleMole::InputLogicEventType logicEventType)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::InputLogicEventType))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_SETCONSOLEKEY_OFFSET))(this, logicEventType);
		}

		::System::Void RefreshView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_REFRESHVIEW_OFFSET))(this);
		}

		::System::Void ResetAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_RESETALL_OFFSET))(this);
		}

		::System::Boolean IsFilterActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_ISFILTERACTIVE_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void SetFilterState(::System::Int32 groupIdx, ::System::Int32 dataIdx, ::System::Boolean state, ::BBOLNPCAAND type)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean, ::BBOLNPCAAND))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_SETFILTERSTATE_OFFSET))(this, groupIdx, dataIdx, state, type);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void AMOFDDAKKBM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_AMOFDDAKKBM_OFFSET))(this);
		}

		::System::Void PPPGLPIAEGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSORTWIDGETCONTROLLER_PPPGLPIAEGB_OFFSET))(this);
		}
	};
}
