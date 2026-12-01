#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIDailyChallengeCardRowWidgetController; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UISlider; }
template <typename T> class FJPHOODKIEN_1;
template <typename T> class GAHFEIFNJIF_1;

#define KLDBOCCIGPF_DANPGHPMLBD_OFFSET UNITYSDK_OFFSET(0x180AA420)
#define KLDBOCCIGPF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x180AA670)
#define KLDBOCCIGPF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x180AA570)
#define KLDBOCCIGPF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x180A9F50)
#define KLDBOCCIGPF__CTOR_OFFSET UNITYSDK_OFFSET(0x180AA660)

inline static constexpr unsigned int KLDBOCCIGPF_TypeDefinitionIndex = 80915;

class KLDBOCCIGPF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* PABDPIGJGNO; // 0x18
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* EDDANCGFAHK; // 0x20
	::UnityEngine::GameObject* ILPNONFODHK; // 0x28
	::UnityEngine::GameObject* LNPIOFOLPBA; // 0x30
	::UnityEngine::GameObject* ENCEBMIDDMF; // 0x38
	::UnityEngine::UI::Text* ANMPNNBPFBB; // 0x40
	::GAHFEIFNJIF_1<::System::Object*>* EOHNMGIKEBD; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* IJGMKGHHEPG; // 0x50
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* OJOBJMPIKJI; // 0x58
	::UnityEngine::UI::Extension::UISlider* MDBKAPMJEML; // 0x60
	::FJPHOODKIEN_1<::MoleMole::UIDailyChallengeCardRowWidgetController*>* LFBKMBDOCBC; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* PEJILGMIEBB; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* CHEFOGCFMGB; // 0x78
	::GAHFEIFNJIF_1<::System::Object*>* MLKLFFPEJGG; // 0x80
	::UnityEngine::GameObject* MILHJJPJKFB; // 0x88
	::UnityEngine::GameObject* KHFGOHIPCKH; // 0x90
	::UnityEngine::UI::Text* EDCBMCACBLK; // 0x98
	::UnityEngine::GameObject* MEDNCBIGBHI; // 0xA0
	::UnityEngine::GameObject* PODDMCCMCEJ; // 0xA8
	::UnityEngine::RectTransform* CAACDPPBOPE; // 0xB0
	::UnityEngine::GameObject* NPHCEKFEHJO; // 0xB8
	::BAMNBJMCMFE* JLKNGIMLPOM; // 0xC0
	::UnityEngine::UI::Extension::UILocalizationText* AJOBOLPBIKG; // 0xC8
	::UnityEngine::UI::Extension::UILocalizationText* FNBIJIKBCMO; // 0xD0
	::UnityEngine::UI::Extension::UILocalizationText* JECPPPABKOC; // 0xD8
	::MoleMole::MonoGamepadModule* KCPLKIAKFKO; // 0xE0
	::EBCLJGKEICM* NMBPHNJNGDK; // 0xE8
	::MonoUITableScrollV2* BFKGCIOPEDA; // 0xF0
	::UnityEngine::GameObject* PNKPAECJJCG; // 0xF8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLDBOCCIGPF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLDBOCCIGPF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* DANPGHPMLBD(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLDBOCCIGPF_DANPGHPMLBD_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLDBOCCIGPF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLDBOCCIGPF_OOMHGIGLFKE_OFFSET))(this);
	}
};
