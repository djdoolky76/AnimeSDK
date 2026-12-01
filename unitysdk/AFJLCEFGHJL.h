#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define AFJLCEFGHJL_GOMOLCMBHEC_OFFSET UNITYSDK_OFFSET(0x146A3E90)
#define AFJLCEFGHJL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x146A4340)
#define AFJLCEFGHJL_JBGPGJHIMKA_OFFSET UNITYSDK_OFFSET(0x146A4080)
#define AFJLCEFGHJL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x146A4270)
#define AFJLCEFGHJL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x146A3C00)
#define AFJLCEFGHJL__CTOR_OFFSET UNITYSDK_OFFSET(0x146A4330)

inline static constexpr unsigned int AFJLCEFGHJL_TypeDefinitionIndex = 96344;

class AFJLCEFGHJL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* AMIMPAODOMO; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* BFICIBGBHEG; // 0x20
	::EBCLJGKEICM* KBMLICMFNJJ; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* HDDFLOEKEJO; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* KINCBMFBJKH; // 0x38
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* FNPLJPHIBPB; // 0x40
	::UnityEngine::Transform* DINDPAJHBMC; // 0x48
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* DKKMGDMCLNB; // 0x50
	::EBCLJGKEICM* KDMNKJJOJBB; // 0x58
	::FBHGBBPGIDE* KNBGJEAPLCA; // 0x60
	::UnityEngine::Transform* GFANNIFCJMA; // 0x68
	::UnityEngine::Transform* GPKNAHODKPH; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJLCEFGHJL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFJLCEFGHJL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJLCEFGHJL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFJLCEFGHJL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* JBGPGJHIMKA(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFJLCEFGHJL_JBGPGJHIMKA_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* GOMOLCMBHEC(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFJLCEFGHJL_GOMOLCMBHEC_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
