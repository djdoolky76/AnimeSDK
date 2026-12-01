#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BNEBKIJNOHN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x177BCF70)
#define BNEBKIJNOHN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x177BCE50)
#define BNEBKIJNOHN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x177BCB90)
#define BNEBKIJNOHN__CTOR_OFFSET UNITYSDK_OFFSET(0x177BCF60)

inline static constexpr unsigned int BNEBKIJNOHN_TypeDefinitionIndex = 50302;

class BNEBKIJNOHN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* OEOEHKMIEJL; // 0x18
	::FBHGBBPGIDE* GIDOKPBPIOK; // 0x20
	::UnityEngine::GameObject* GBHGFPHOIMO; // 0x28
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x30
	::EBCLJGKEICM* GNCJBEFACCC; // 0x38
	::UnityEngine::RectTransform* CKHJLLJJNNL; // 0x40
	::EBCLJGKEICM* MDKEBFEJBEM; // 0x48
	::MonoUITableScrollV2* NOJAKNPGFIJ; // 0x50
	::UnityEngine::RectTransform* HDFMJLHABNL; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* GDBJBIOGFDH; // 0x60
	::FBHGBBPGIDE* LIBOHHNAKOP; // 0x68
	::EBCLJGKEICM* LJNJLBAILFO; // 0x70
	::UnityEngine::RectTransform* ODPNMJLMIGP; // 0x78
	::UnityEngine::RectTransform* IPKCPMIEFDB; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEBKIJNOHN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BNEBKIJNOHN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEBKIJNOHN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BNEBKIJNOHN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
