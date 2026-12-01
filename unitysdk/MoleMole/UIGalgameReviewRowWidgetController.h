#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ScrollViewItemWidgetController.h"
#include "unitysdk/UnityEngine/Color.h"

class BMNLOGPJBNI;
class BPHKGFCNEHA;
namespace MoleMole { class UIControlReference; }
namespace MoleMole::GalGame { class AudioEventItem; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_AFLDGPBNEAK_OFFSET UNITYSDK_OFFSET(0x1BF7F380)
#define MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_AMKAHFJLPOI_OFFSET UNITYSDK_OFFSET(0x1BF7DAA0)
#define MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_BNGFDNEHOPP_OFFSET UNITYSDK_OFFSET(0x1BF7DA40)
#define MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_FORCESTOPPLAYVOICE_OFFSET UNITYSDK_OFFSET(0x1BF7D5C0)
#define MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_GETLASTPLAYEDROWIDX_OFFSET UNITYSDK_OFFSET(0x1BF7CA80)
#define MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_GIEFFJFDNMN_OFFSET UNITYSDK_OFFSET(0x1BF7F5C0)
#define MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_GILBBKDDGDM_OFFSET UNITYSDK_OFFSET(0x1BF7D610)
#define MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_GOMMMOMFFMP_OFFSET UNITYSDK_OFFSET(0x1BF7DF30)
#define MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_HLCBBJEDDAH_OFFSET UNITYSDK_OFFSET(0x1BF7DB40)
#define MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_IFPPOFBCCHB_OFFSET UNITYSDK_OFFSET(0x1BF7CCE0)
#define MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_JCMGBINDNAH_OFFSET UNITYSDK_OFFSET(0x1BF7EE10)
#define MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_JEOANNCFLHH_OFFSET UNITYSDK_OFFSET(0x1BF7F420)
#define MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_JFJDPCJHJLJ_OFFSET UNITYSDK_OFFSET(0x1BF7DD20)
#define MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_LOCOAPEIMDM_OFFSET UNITYSDK_OFFSET(0x1BF7E280)
#define MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_MCILBNPMCHL_OFFSET UNITYSDK_OFFSET(0x1BF7E730)
#define MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_MKFKBEEDBMD_OFFSET UNITYSDK_OFFSET(0x1BF7F530)
#define MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1BF7D480)
#define MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_ONGAMEPADITEMSELECTED_OFFSET UNITYSDK_OFFSET(0x1BF7D510)
#define MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_ONSCROLLITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x1BF7CB00)
#define MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_RESET_OFFSET UNITYSDK_OFFSET(0x1BF7CC10)
#define MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_STOPALLAUDIOINSELECTEDROW_OFFSET UNITYSDK_OFFSET(0x1BF7C730)
#define MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BF7D890)
#define MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1BF7D880)
#define MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1BF7D910)
#define MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER___BASE_ONSCROLLITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x1BF7D9A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGalgameReviewRowWidgetController_TypeDefinitionIndex = 85336;

	class UIGalgameReviewRowWidgetController : public ::MoleMole::ScrollViewItemWidgetController
	{
	public:
		static ::System::Collections::Generic::List_1<::System::UInt32>** StaticGet_PANFNHAPLLA()
		{
			return (::System::Collections::Generic::List_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(UIGalgameReviewRowWidgetController_TypeDefinitionIndex)->GetStaticField(0x44BD0);
		}
		static ::System::Boolean* StaticGet_GFEHMAKDEHC()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UIGalgameReviewRowWidgetController_TypeDefinitionIndex)->GetStaticField(0x10930);
		}
		static ::System::Boolean* StaticGet_FICAGDEPOLC()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UIGalgameReviewRowWidgetController_TypeDefinitionIndex)->GetStaticField(0x10931);
		}
		static ::System::UInt32* StaticGet_NJPLFCBPDKD()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(UIGalgameReviewRowWidgetController_TypeDefinitionIndex)->GetStaticField(0x10934);
		}
		static ::System::Int32* StaticGet_NNAHCGANCPF()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIGalgameReviewRowWidgetController_TypeDefinitionIndex)->GetStaticField(0x10938);
		}
		::BPHKGFCNEHA* _view; // 0x2E8
		::BMNLOGPJBNI* KBNECEEOMFB; // 0x2F0
		::System::Int32 BKHAIGBHJPG; // 0x2F8
		::System::UInt32 OJBOLFHKDPA; // 0x2FC
		::UnityEngine::Color IDAANGHIBMC; // 0x300
		::System::Boolean MPGMOEKDMCL; // 0x310
		::System::Boolean ADALNDLMBAN; // 0x311

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER__CCTOR_OFFSET))();
		}

		static ::System::Void StopAllAudioInSelectedRow()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_STOPALLAUDIOINSELECTEDROW_OFFSET))();
		}

		static ::System::Int32 GetLastPlayedRowIdx()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_GETLASTPLAYEDROWIDX_OFFSET))();
		}

		::System::Void OnScrollItemUpdate(::System::Int32 index, ::System::Object* data, ::System::Boolean init)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_ONSCROLLITEMUPDATE_OFFSET))(this, index, data, init);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnGamepadItemSelected(::System::Boolean isSelect)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_ONGAMEPADITEMSELECTED_OFFSET))(this, isSelect);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_RESET_OFFSET))(this);
		}

		::System::Void ForceStopPlayVoice()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_FORCESTOPPLAYVOICE_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnScrollItemUpdate(::System::Int32 P0, ::System::Object* P1, ::System::Boolean P2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER___BASE_ONSCROLLITEMUPDATE_OFFSET))(this, P0, P1, P2);
		}

		::System::Boolean BNGFDNEHOPP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_BNGFDNEHOPP_OFFSET))(this);
		}

		::System::Void AMKAHFJLPOI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_AMKAHFJLPOI_OFFSET))(this);
		}

		::System::Void HLCBBJEDDAH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_HLCBBJEDDAH_OFFSET))(this);
		}

		::System::Void IFPPOFBCCHB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_IFPPOFBCCHB_OFFSET))(this);
		}

		::System::Void LOCOAPEIMDM(::System::Collections::Generic::List_1<::MoleMole::GalGame::AudioEventItem*>* ANACGHMLMNM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::GalGame::AudioEventItem*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_LOCOAPEIMDM_OFFSET))(this, ANACGHMLMNM);
		}

		::System::Void GOMMMOMFFMP(::System::Collections::Generic::List_1<::MoleMole::GalGame::AudioEventItem*>* BMDKBPHOOKJ, ::System::Boolean OKDMCIONCOD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::GalGame::AudioEventItem*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_GOMMMOMFFMP_OFFSET))(this, BMDKBPHOOKJ, OKDMCIONCOD);
		}

		::System::Void JFJDPCJHJLJ(::System::Collections::Generic::List_1<::MoleMole::GalGame::AudioEventItem*>*& HEIAINACMDI, ::System::Collections::Generic::List_1<::MoleMole::GalGame::AudioEventItem*>*& LGAHLKOJHLK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::GalGame::AudioEventItem*>*&, ::System::Collections::Generic::List_1<::MoleMole::GalGame::AudioEventItem*>*&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_JFJDPCJHJLJ_OFFSET))(this, HEIAINACMDI, LGAHLKOJHLK);
		}

		::System::Void AFLDGPBNEAK(::System::Boolean OKDMCIONCOD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_AFLDGPBNEAK_OFFSET))(this, OKDMCIONCOD);
		}

		::System::Void GILBBKDDGDM(::System::Boolean PEAMMBJHFOP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_GILBBKDDGDM_OFFSET))(this, PEAMMBJHFOP);
		}

		::System::Void JEOANNCFLHH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_JEOANNCFLHH_OFFSET))(this);
		}

		static ::System::Boolean MKFKBEEDBMD()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_MKFKBEEDBMD_OFFSET))();
		}

		::System::String* MCILBNPMCHL()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_MCILBNPMCHL_OFFSET))(this);
		}

		::System::Void GIEFFJFDNMN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_GIEFFJFDNMN_OFFSET))(this);
		}

		::System::Void JCMGBINDNAH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER_JCMGBINDNAH_OFFSET))(this);
		}
	};
}
