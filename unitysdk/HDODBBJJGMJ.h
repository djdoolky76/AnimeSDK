#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define HDODBBJJGMJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x173D07A0)
#define HDODBBJJGMJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x173D0660)
#define HDODBBJJGMJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x173D03E0)
#define HDODBBJJGMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x173D0790)

inline static constexpr unsigned int HDODBBJJGMJ_TypeDefinitionIndex = 80699;

class HDODBBJJGMJ : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* IPGKJEAFHJK; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* JDJMEIPKNJC; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* NJNPJBNDGNE; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* BGOBGDCKEPP; // 0x30
	::GAHFEIFNJIF_1<::System::Object*>* KDDHKFDBCKG; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x40
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x48
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDODBBJJGMJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HDODBBJJGMJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HDODBBJJGMJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDODBBJJGMJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
