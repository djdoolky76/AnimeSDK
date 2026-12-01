#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ScrollViewItemWidgetController.h"

class CAJPOMFEFDH;
class DPHLBDKMJBO;
class GBPHLMLOAIG;
class LONDGCOMIIM;
class OAPMDKDJGCH;
namespace MoleMole { class UIControlReference; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER_IHAADAGFAHP_OFFSET UNITYSDK_OFFSET(0x1C42AAE0)
#define MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER_INJBIJPKIHK_OFFSET UNITYSDK_OFFSET(0x1C42AD00)
#define MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER_INLMGAGNJMI_OFFSET UNITYSDK_OFFSET(0x1C42A8E0)
#define MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER_JKOKPCENAIF_OFFSET UNITYSDK_OFFSET(0x1C429F70)
#define MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER_KEFELKDDOFO_OFFSET UNITYSDK_OFFSET(0x1C42AED0)
#define MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C4290E0)
#define MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER_ONSCROLLITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x1C4291F0)
#define MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C429170)
#define MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C428E60)
#define MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER_REBUILDEQUIPLIST_OFFSET UNITYSDK_OFFSET(0x1C42A060)
#define MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER__CREATEARCADELIST_G__CREATEINFO_12_1_OFFSET UNITYSDK_OFFSET(0x1C42A5D0)
#define MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER__CREATEARCADELIST_G__GETGAMEICONPATH_12_0_OFFSET UNITYSDK_OFFSET(0x1C42A490)
#define MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C42A480)
#define MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C42A690)
#define MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER___BASE_ONSCROLLITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x1C42A720)
#define MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C42A7C0)
#define MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C42A850)

namespace MoleMole
{
	inline static constexpr unsigned int UIAutoBattleRecordRowWidgetController_TypeDefinitionIndex = 45428;

	class UIAutoBattleRecordRowWidgetController : public ::MoleMole::ScrollViewItemWidgetController
	{
	public:
		::DPHLBDKMJBO* _view; // 0x2E8
		::System::Int32 NLKDLNMEPAE; // 0x2F0
		::System::Byte _padding0[0x4];
		::GBPHLMLOAIG* HIFGANIJMMK; // 0x2F8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void OnScrollItemUpdate(::System::Int32 index, ::System::Object* data, ::System::Boolean init)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER_ONSCROLLITEMUPDATE_OFFSET))(this, index, data, init);
		}

		static ::System::Collections::Generic::List_1<::System::Int32>* RebuildEquipList(::System::Collections::Generic::List_1<::System::Int32>* originList, ::System::Int32 num)
		{
			return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::System::Collections::Generic::List_1<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER_REBUILDEQUIPLIST_OFFSET))(originList, num);
		}

		static ::System::String* _CreateArcadeList_g__GetGameIconPath_12_0(::OAPMDKDJGCH* brief, ::System::Boolean& isFrameTexture)
		{
			return ((::System::String*(*)(::OAPMDKDJGCH*, ::System::Boolean&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER__CREATEARCADELIST_G__GETGAMEICONPATH_12_0_OFFSET))(brief, isFrameTexture);
		}

		static ::LONDGCOMIIM* _CreateArcadeList_g__CreateInfo_12_1(::System::UInt32 uid, ::OAPMDKDJGCH* brief)
		{
			return ((::LONDGCOMIIM*(*)(::System::UInt32, ::OAPMDKDJGCH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER__CREATEARCADELIST_G__CREATEINFO_12_1_OFFSET))(uid, brief);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnScrollItemUpdate(::System::Int32 P0, ::System::Object* P1, ::System::Boolean P2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER___BASE_ONSCROLLITEMUPDATE_OFFSET))(this, P0, P1, P2);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void INLMGAGNJMI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER_INLMGAGNJMI_OFFSET))(this);
		}

		::System::Void IHAADAGFAHP(::CAJPOMFEFDH* CCPFNEJPEPE)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER_IHAADAGFAHP_OFFSET))(this, CCPFNEJPEPE);
		}

		static ::System::Collections::Generic::List_1<::LONDGCOMIIM*>* INJBIJPKIHK(::System::Collections::Generic::List_1<::OAPMDKDJGCH*>* EFLDMFCPIEJ)
		{
			return ((::System::Collections::Generic::List_1<::LONDGCOMIIM*>*(*)(::System::Collections::Generic::List_1<::OAPMDKDJGCH*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER_INJBIJPKIHK_OFFSET))(EFLDMFCPIEJ);
		}

		::MoleMole::ScrollViewItemWidgetController* KEFELKDDOFO(::System::Func_1<::MoleMole::UIControlReference*>* HICIJLFGCNL)
		{
			return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::System::Func_1<::MoleMole::UIControlReference*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER_KEFELKDDOFO_OFFSET))(this, HICIJLFGCNL);
		}

		::System::Void JKOKPCENAIF(::System::Boolean EKJBJKODPBJ, ::System::Boolean BDJLJNEIIDC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERECORDROWWIDGETCONTROLLER_JKOKPCENAIF_OFFSET))(this, EKJBJKODPBJ, BDJLJNEIIDC);
		}
	};
}
