#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HIDOCBNPJMD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15CA5290)
#define HIDOCBNPJMD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15CA5200)
#define HIDOCBNPJMD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15CA5050)
#define HIDOCBNPJMD__CTOR_OFFSET UNITYSDK_OFFSET(0x15CA5280)

inline static constexpr unsigned int HIDOCBNPJMD_TypeDefinitionIndex = 60544;

class HIDOCBNPJMD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* DPIGBGHKDIF; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* OINLGIIGGCA; // 0x20
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x28
	::UnityEngine::RectTransform* MGLLJHPKFGE; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x38
	::UnityEngine::RectTransform* KJGCKECGJPC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIDOCBNPJMD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HIDOCBNPJMD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HIDOCBNPJMD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIDOCBNPJMD_OOMHGIGLFKE_OFFSET))(this);
	}
};
