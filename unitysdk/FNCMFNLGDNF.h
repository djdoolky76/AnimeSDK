#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHKFBDAANCC.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
class OOLOKEMDBPC;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FNCMFNLGDNF_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x17BBDFF0)
#define FNCMFNLGDNF_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x17BBDE00)
#define FNCMFNLGDNF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17BBE1A0)
#define FNCMFNLGDNF_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x17BBDEC0)
#define FNCMFNLGDNF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17BBDD50)
#define FNCMFNLGDNF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17BBDB90)
#define FNCMFNLGDNF__CTOR_OFFSET UNITYSDK_OFFSET(0x17BBDDF0)

inline static constexpr unsigned int FNCMFNLGDNF_TypeDefinitionIndex = 85380;

class FNCMFNLGDNF : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* HOGDCKKPMBC; // 0x18
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x20
	::EBCLJGKEICM* CAKNGPCFBKE; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* CPBGMNGDMGK; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x38
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCMFNLGDNF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FNCMFNLGDNF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void DPIIFIMLLKN(::OOLOKEMDBPC* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::OOLOKEMDBPC*))((::PBYTE)hIl2Cpp + FNCMFNLGDNF_DPIIFIMLLKN_OFFSET))(this, OFBPAKBGPOJ);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCMFNLGDNF_OOMHGIGLFKE_OFFSET))(this);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FNCMFNLGDNF_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}

	static ::FNCMFNLGDNF* DPIIFIMLLKN_1(::OOLOKEMDBPC* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::FNCMFNLGDNF*(*)(::OOLOKEMDBPC*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FNCMFNLGDNF_DPIIFIMLLKN_1_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FNCMFNLGDNF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
