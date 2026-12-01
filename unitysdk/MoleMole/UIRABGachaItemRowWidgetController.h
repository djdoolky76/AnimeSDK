#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ScrollViewItemWidgetController.h"

class NLCLDHNCKAL;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIRABPoolAttributeRowWidgetController; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER_ADLEIDBNPCJ_OFFSET UNITYSDK_OFFSET(0x1A2853A0)
#define MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER_BBAFDDLALAC_OFFSET UNITYSDK_OFFSET(0x1A284620)
#define MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER_CLIHAGFLIPH_OFFSET UNITYSDK_OFFSET(0x1A2854E0)
#define MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER_GET_POOLID_OFFSET UNITYSDK_OFFSET(0x1A284460)
#define MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER_JLGCANJAMBD_OFFSET UNITYSDK_OFFSET(0x1A2863B0)
#define MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER_NAOPNABMIFN_OFFSET UNITYSDK_OFFSET(0x1A2857A0)
#define MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER_ONCLICKITEM_OFFSET UNITYSDK_OFFSET(0x1A285DB0)
#define MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A285710)
#define MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER_ONITEMSELECT_OFFSET UNITYSDK_OFFSET(0x1A285D30)
#define MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER_ONSCROLLITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x1A284C70)
#define MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A285E00)
#define MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A284470)
#define MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER_REFRESHTRACKQUEST_OFFSET UNITYSDK_OFFSET(0x1A285CA0)
#define MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0x1A284D50)
#define MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A285F10)
#define MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A285E80)
#define MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER___BASE_ONCLICKITEM_OFFSET UNITYSDK_OFFSET(0x1A2860C0)
#define MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A2860D0)
#define MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER___BASE_ONITEMSELECT_OFFSET UNITYSDK_OFFSET(0x1A286160)
#define MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER___BASE_ONSCROLLITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x1A2861F0)
#define MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A286290)
#define MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A286320)

namespace MoleMole
{
	inline static constexpr unsigned int UIRABGachaItemRowWidgetController_TypeDefinitionIndex = 74548;

	class UIRABGachaItemRowWidgetController : public ::MoleMole::ScrollViewItemWidgetController
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>** StaticGet_AKFNKBGGMMO()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(UIRABGachaItemRowWidgetController_TypeDefinitionIndex)->GetStaticField(0x3F720);
		}
		// static const ::System::Int32 DCGIKAOPDOH = 0x4; // 0x0
		::System::Int32 _HBPFCBOGHGG_k__BackingField; // 0x2E8
		::System::Byte _padding0[0x4];
		::NLCLDHNCKAL* _view; // 0x2F0
		::System::Collections::Generic::List_1<::MoleMole::UIRABPoolAttributeRowWidgetController*>* JBBBKIEKBNA; // 0x2F8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER__CCTOR_OFFSET))();
		}

		::System::Int32 get_PoolID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER_GET_POOLID_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnScrollItemUpdate(::System::Int32 index, ::System::Object* data, ::System::Boolean init)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER_ONSCROLLITEMUPDATE_OFFSET))(this, index, data, init);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void RefreshView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER_REFRESHVIEW_OFFSET))(this);
		}

		::System::Void RefreshTrackQuest(::System::Boolean show)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER_REFRESHTRACKQUEST_OFFSET))(this, show);
		}

		::System::Void OnItemSelect(::System::Boolean isSelect)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER_ONITEMSELECT_OFFSET))(this, isSelect);
		}

		::System::Void OnClickItem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER_ONCLICKITEM_OFFSET))(this);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnClickItem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER___BASE_ONCLICKITEM_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnItemSelect(::System::Boolean P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER___BASE_ONITEMSELECT_OFFSET))(this, P0);
		}

		::System::Void __base_OnScrollItemUpdate(::System::Int32 P0, ::System::Object* P1, ::System::Boolean P2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER___BASE_ONSCROLLITEMUPDATE_OFFSET))(this, P0, P1, P2);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void JLGCANJAMBD(::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER_JLGCANJAMBD_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void ADLEIDBNPCJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER_ADLEIDBNPCJ_OFFSET))(this);
		}

		::System::Void CLIHAGFLIPH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER_CLIHAGFLIPH_OFFSET))(this);
		}

		::System::Void BBAFDDLALAC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER_BBAFDDLALAC_OFFSET))(this);
		}

		::System::Void NAOPNABMIFN(::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* AKMNKEOLNMH)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABGACHAITEMROWWIDGETCONTROLLER_NAOPNABMIFN_OFFSET))(this, AKMNKEOLNMH);
		}
	};
}
