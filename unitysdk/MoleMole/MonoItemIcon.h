#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace MoleMole { class MonoItemIcon_KHDIGKHDKBI; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class Text; }

#define MOLEMOLE_MONOITEMICON_FDGCFIGHMEC_OFFSET UNITYSDK_OFFSET(0x12ABEC00)
#define MOLEMOLE_MONOITEMICON_GEDFEPKGJFF_OFFSET UNITYSDK_OFFSET(0x12ABE960)
#define MOLEMOLE_MONOITEMICON_JGLLFOBHODM_OFFSET UNITYSDK_OFFSET(0x12ABEB70)
#define MOLEMOLE_MONOITEMICON_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x12ABE600)
#define MOLEMOLE_MONOITEMICON_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0x12ABEAB0)
#define MOLEMOLE_MONOITEMICON_REGISTERCALLBACKS_OFFSET UNITYSDK_OFFSET(0x12ABE890)
#define MOLEMOLE_MONOITEMICON_SELECTITEM_OFFSET UNITYSDK_OFFSET(0x12ABEA10)
#define MOLEMOLE_MONOITEMICON_SETUPVIEW_1_OFFSET UNITYSDK_OFFSET(0x12ABE750)
#define MOLEMOLE_MONOITEMICON_SETUPVIEW_2_OFFSET UNITYSDK_OFFSET(0x12ABE7E0)
#define MOLEMOLE_MONOITEMICON_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x12ABE580)
#define MOLEMOLE_MONOITEMICON_UNSELECTITEM_OFFSET UNITYSDK_OFFSET(0x12ABE8D0)
#define MOLEMOLE_MONOITEMICON__CTOR_OFFSET UNITYSDK_OFFSET(0x12ABEB20)

namespace MoleMole
{
	inline static constexpr unsigned int MonoItemIcon_TypeDefinitionIndex = 97126;

	class MonoItemIcon : public ::UnityEngine::MonoBehaviour
	{
	public:
		::MoleMole::MonoItemIcon_KHDIGKHDKBI* OnSelectItem; // 0x18
		::UnityEngine::UI::Image* _Icon; // 0x20
		::UnityEngine::UI::Image* _Select; // 0x28
		::UnityEngine::UI::Text* _TextName; // 0x30
		::UnityEngine::UI::Text* _TextCount; // 0x38
		::System::UInt64 _GoodRuntimeID; // 0x40
		::System::Int32 _GoodTemplateID; // 0x48
		::System::Int32 _GoodItemCount; // 0x4C
		::System::Int32 _ItemIndex; // 0x50
		::System::Boolean _IsItemSelected; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOITEMICON__CTOR_OFFSET))(this);
		}

		::System::Void SetupView(::System::Int32 BIOCAHKFBAA, ::System::Int32 NBPCLMFINOK, ::System::Int32 PFBFMLPNOFB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOITEMICON_SETUPVIEW_OFFSET))(this, BIOCAHKFBAA, NBPCLMFINOK, PFBFMLPNOFB);
		}

		::System::Void SetupView_1(::System::Int32 BIOCAHKFBAA, ::System::UInt64 EHPEKNJDLAF, ::System::Int32 NBPCLMFINOK, ::System::Int32 PFBFMLPNOFB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt64, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOITEMICON_SETUPVIEW_1_OFFSET))(this, BIOCAHKFBAA, EHPEKNJDLAF, NBPCLMFINOK, PFBFMLPNOFB);
		}

		::System::Void SetupView_2(::System::Int32 BIOCAHKFBAA, ::System::Int32 BJKEAGDDODP, ::System::UInt64 EHPEKNJDLAF, ::System::Int32 NBPCLMFINOK, ::System::Int32 PFBFMLPNOFB, ::MoleMole::MonoItemIcon_KHDIGKHDKBI* FBOBPCBMJCP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::UInt64, ::System::Int32, ::System::Int32, ::MoleMole::MonoItemIcon_KHDIGKHDKBI*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOITEMICON_SETUPVIEW_2_OFFSET))(this, BIOCAHKFBAA, BJKEAGDDODP, EHPEKNJDLAF, NBPCLMFINOK, PFBFMLPNOFB, FBOBPCBMJCP);
		}

		::System::Void RegisterCallBacks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOITEMICON_REGISTERCALLBACKS_OFFSET))(this);
		}

		::System::Void UnSelectItem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOITEMICON_UNSELECTITEM_OFFSET))(this);
		}

		::System::Void SelectItem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOITEMICON_SELECTITEM_OFFSET))(this);
		}

		::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOITEMICON_ONPOINTERCLICK_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void JGLLFOBHODM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOITEMICON_JGLLFOBHODM_OFFSET))(this);
		}

		::System::Void FDGCFIGHMEC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOITEMICON_FDGCFIGHMEC_OFFSET))(this);
		}

		::System::Void GEDFEPKGJFF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOITEMICON_GEDFEPKGJFF_OFFSET))(this);
		}

		::System::Void KBMCCJFGBFI(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOITEMICON_KBMCCJFGBFI_OFFSET))(this, BIOCAHKFBAA);
		}
	};
}
