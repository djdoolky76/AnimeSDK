#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BBEPEFKIPDH_BGIJIOONGDA_OFFSET UNITYSDK_OFFSET(0x13AA71F0)
#define BBEPEFKIPDH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13AA7760)
#define BBEPEFKIPDH_OKOGBFBFOAN_OFFSET UNITYSDK_OFFSET(0x13AA70A0)
#define BBEPEFKIPDH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13AA7670)
#define BBEPEFKIPDH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13AA6DB0)
#define BBEPEFKIPDH_PPDEDAOADHD_OFFSET UNITYSDK_OFFSET(0x13AA7340)
#define BBEPEFKIPDH__CTOR_OFFSET UNITYSDK_OFFSET(0x13AA7750)

inline static constexpr unsigned int BBEPEFKIPDH_TypeDefinitionIndex = 48802;

class BBEPEFKIPDH : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* LEGJIOLLMOJ; // 0x18
	::UnityEngine::Transform* FKJACPEMBGP; // 0x20
	::UnityEngine::Transform* KEEAOKKEBJL; // 0x28
	::System::Collections::Generic::List_1<::System::Object*>* CHICEKKJPHK; // 0x30
	::UnityEngine::Transform* HGAAFIKOHJC; // 0x38
	::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* GFMIMLANFHL; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* IPMPJBIKONP; // 0x48
	::EBCLJGKEICM* ENJMMILOCHL; // 0x50
	::UnityEngine::Transform* JKCODPNNCJE; // 0x58
	::UnityEngine::Transform* FKJBHBFKFAC; // 0x60
	::UnityEngine::Transform* KBACFNAFPLE; // 0x68
	::UnityEngine::Transform* EJAOMGECLNK; // 0x70
	::EBCLJGKEICM* KFKJEFKLCMC; // 0x78
	::UnityEngine::Animation* CICMKFFDGMK; // 0x80
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* GOKAOLBGIOF; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* MHMCELHMPMB; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBEPEFKIPDH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBEPEFKIPDH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::System::Object*>* PPDEDAOADHD(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBEPEFKIPDH_PPDEDAOADHD_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* BGIJIOONGDA(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Transform*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBEPEFKIPDH_BGIJIOONGDA_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBEPEFKIPDH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBEPEFKIPDH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* OKOGBFBFOAN(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBEPEFKIPDH_OKOGBFBFOAN_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
