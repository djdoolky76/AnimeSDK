#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BJJBLPDBHEA;
class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define EFCIGGNDPAF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x154C0300)
#define EFCIGGNDPAF_IIHDAJJPDIJ_OFFSET UNITYSDK_OFFSET(0x154BFDB0)
#define EFCIGGNDPAF_JDDEIBJOLPB_OFFSET UNITYSDK_OFFSET(0x154BFFA0)
#define EFCIGGNDPAF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x154C0190)
#define EFCIGGNDPAF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x154BF9B0)
#define EFCIGGNDPAF__CTOR_OFFSET UNITYSDK_OFFSET(0x154C02F0)

inline static constexpr unsigned int EFCIGGNDPAF_TypeDefinitionIndex = 40270;

class EFCIGGNDPAF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x18
	::UnityEngine::RectTransform* ELMHHNIFNMG; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* ADKPPHCMMMP; // 0x28
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::BJJBLPDBHEA*>*>* FABFLHNOCEO; // 0x30
	::FBHGBBPGIDE* AOPDEJGFJAE; // 0x38
	::MoleMole::MonoGamepadModule* BPDDFPMFGEJ; // 0x40
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x48
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::BJJBLPDBHEA*>*>* IPCMKFMEFPG; // 0x50
	::EBCLJGKEICM* EGEJKCPBCFE; // 0x58
	::FBHGBBPGIDE* DJKHHFLNAPM; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* FLONGMEPGKN; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* JNIHBKOKIDK; // 0x70
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* PIDNCHMJIHJ; // 0x78
	::JCDKDPFBJEG* CECEFGIEGEJ; // 0x80
	::GAHFEIFNJIF_1<::System::Object*>* DOPNEJJEONG; // 0x88
	::FBHGBBPGIDE* LOFNCDDBALJ; // 0x90
	::FBHGBBPGIDE* MIKJIAMPCPB; // 0x98
	::EBCLJGKEICM* PDFDCFHGAMG; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* FHOJPAGEGJN; // 0xA8
	::UnityEngine::UI::Extension::UILocalizationText* GJDKBGLIBIL; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFCIGGNDPAF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EFCIGGNDPAF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::BJJBLPDBHEA*>*>* JDDEIBJOLPB(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::BJJBLPDBHEA*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EFCIGGNDPAF_JDDEIBJOLPB_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EFCIGGNDPAF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFCIGGNDPAF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* IIHDAJJPDIJ(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EFCIGGNDPAF_IIHDAJJPDIJ_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
