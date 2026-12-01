#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UIImgText; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ICLMALGFFPM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16995DA0)
#define ICLMALGFFPM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16995CD0)
#define ICLMALGFFPM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16995A80)
#define ICLMALGFFPM__CTOR_OFFSET UNITYSDK_OFFSET(0x16995D90)

inline static constexpr unsigned int ICLMALGFFPM_TypeDefinitionIndex = 53219;

class ICLMALGFFPM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UIImgText* DGAAIKLMFHI; // 0x18
	::EBCLJGKEICM* BDKLNBNILKK; // 0x20
	::FBHGBBPGIDE* MPJNODEMKIH; // 0x28
	::UnityEngine::GameObject* CFHMEMLHKDD; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* FBCJDLCLLMF; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* OBJGHKKMJFL; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* CCJNLFNIAKP; // 0x50
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x58
	::UnityEngine::RectTransform* MDFOEFCECAH; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICLMALGFFPM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICLMALGFFPM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICLMALGFFPM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICLMALGFFPM_OOMHGIGLFKE_OFFSET))(this);
	}
};
