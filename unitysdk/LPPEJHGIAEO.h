#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
class UIControllerExtensionData;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define LPPEJHGIAEO_HBJEKCCHJGB_OFFSET UNITYSDK_OFFSET(0x1656CCE0)
#define LPPEJHGIAEO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1656D0C0)
#define LPPEJHGIAEO_JEGKCMDJKHB_OFFSET UNITYSDK_OFFSET(0x1656D160)
#define LPPEJHGIAEO_MIHLBEEIKME_OFFSET UNITYSDK_OFFSET(0x1656D040)
#define LPPEJHGIAEO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1656CED0)
#define LPPEJHGIAEO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1656C9A0)
#define LPPEJHGIAEO__CTOR_OFFSET UNITYSDK_OFFSET(0x1656D0B0)

inline static constexpr unsigned int LPPEJHGIAEO_TypeDefinitionIndex = 80319;

class LPPEJHGIAEO : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* JCBOOAGBLOD; // 0x18
	::FBHGBBPGIDE* IPGHLOIJFKH; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* FKHNAIADHPO; // 0x28
	::UnityEngine::Animation* DIGHJMMKKLM; // 0x30
	::MoleMole::MonoGamepadNavigatableList* PLDEJDNBFPM; // 0x38
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x40
	::EBCLJGKEICM* LJNJLBAILFO; // 0x48
	::FBHGBBPGIDE* NCCCFHBCDOE; // 0x50
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x58
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* PNBFPGFIKHN; // 0x60
	::MonoUITableScrollV2* IJMJFDEKPAO; // 0x68
	::FBHGBBPGIDE* BHBLKJLEPNI; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* KINCBMFBJKH; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* FBCJDLCLLMF; // 0x80
	::UnityEngine::RectTransform* ICFKMABEHLA; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* JGMDMDMKCLE; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPEJHGIAEO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LPPEJHGIAEO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Boolean MIHLBEEIKME(::MoleMole::UIControlCollection* MEGAAJPIGIE, ::LMFCMMCLHCM* JNENDHHADDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + LPPEJHGIAEO_MIHLBEEIKME_OFFSET))(this, MEGAAJPIGIE, JNENDHHADDN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LPPEJHGIAEO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* HBJEKCCHJGB(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LPPEJHGIAEO_HBJEKCCHJGB_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Boolean JEGKCMDJKHB(::MoleMole::UIControlCollection* JHCNJMPAMGC, ::LMFCMMCLHCM* HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + LPPEJHGIAEO_JEGKCMDJKHB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPEJHGIAEO_OOMHGIGLFKE_OFFSET))(this);
	}
};
