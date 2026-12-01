#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IDNBNHHCLGF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13C5FAF0)
#define IDNBNHHCLGF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13C5FA60)
#define IDNBNHHCLGF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13C5F8F0)
#define IDNBNHHCLGF__CTOR_OFFSET UNITYSDK_OFFSET(0x13C5FAE0)

inline static constexpr unsigned int IDNBNHHCLGF_TypeDefinitionIndex = 52286;

class IDNBNHHCLGF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* DAHOGDMALOP; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDNBNHHCLGF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IDNBNHHCLGF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDNBNHHCLGF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IDNBNHHCLGF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
