#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CJGMJCCDPAI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17BE1CF0)
#define CJGMJCCDPAI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17BE1C00)
#define CJGMJCCDPAI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17BE1A00)
#define CJGMJCCDPAI__CTOR_OFFSET UNITYSDK_OFFSET(0x17BE1CE0)

inline static constexpr unsigned int CJGMJCCDPAI_TypeDefinitionIndex = 48664;

class CJGMJCCDPAI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* PAHDFDIIKEG; // 0x18
	::UnityEngine::Transform* CBADIMGKKEM; // 0x20
	::FBHGBBPGIDE* EPGNMOICLJB; // 0x28
	::EBCLJGKEICM* PDGBAGIMNAP; // 0x30
	::UnityEngine::Transform* MGJNGHICKHC; // 0x38
	::UnityEngine::Transform* LNPBGODGAAM; // 0x40
	::UnityEngine::Transform* MHJEIMINBEB; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJGMJCCDPAI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CJGMJCCDPAI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJGMJCCDPAI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CJGMJCCDPAI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
