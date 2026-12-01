#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHKFBDAANCC.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
class OOLOKEMDBPC;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EJOJNIMBJCB_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x19B8AA10)
#define EJOJNIMBJCB_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x19B8A950)
#define EJOJNIMBJCB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19B8AB00)
#define EJOJNIMBJCB_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x19B8A820)
#define EJOJNIMBJCB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19B8A770)
#define EJOJNIMBJCB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19B8A5A0)
#define EJOJNIMBJCB__CTOR_OFFSET UNITYSDK_OFFSET(0x19B8A810)

inline static constexpr unsigned int EJOJNIMBJCB_TypeDefinitionIndex = 42549;

class EJOJNIMBJCB : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* CPBGMNGDMGK; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HOGDCKKPMBC; // 0x28
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x30
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x38
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x40
	::EBCLJGKEICM* CAKNGPCFBKE; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOJNIMBJCB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJOJNIMBJCB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJOJNIMBJCB_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}

	::System::Void DPIIFIMLLKN(::OOLOKEMDBPC* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::OOLOKEMDBPC*))((::PBYTE)hIl2Cpp + EJOJNIMBJCB_DPIIFIMLLKN_OFFSET))(this, OFBPAKBGPOJ);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOJNIMBJCB_OOMHGIGLFKE_OFFSET))(this);
	}

	static ::EJOJNIMBJCB* DPIIFIMLLKN_1(::OOLOKEMDBPC* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::EJOJNIMBJCB*(*)(::OOLOKEMDBPC*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJOJNIMBJCB_DPIIFIMLLKN_1_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJOJNIMBJCB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
