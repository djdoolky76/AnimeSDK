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

#define MHJOINIBOGA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D9F9360)
#define MHJOINIBOGA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D9F9240)
#define MHJOINIBOGA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D9F8F60)
#define MHJOINIBOGA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9F9350)

inline static constexpr unsigned int MHJOINIBOGA_TypeDefinitionIndex = 82551;

class MHJOINIBOGA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* DCBFDMDAFGD; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* GDBJBIOGFDH; // 0x20
	::UnityEngine::RectTransform* NAENFGCMPFA; // 0x28
	::EBCLJGKEICM* GNCJBEFACCC; // 0x30
	::FBHGBBPGIDE* GIDOKPBPIOK; // 0x38
	::UnityEngine::RectTransform* CKHJLLJJNNL; // 0x40
	::FBHGBBPGIDE* LIBOHHNAKOP; // 0x48
	::EBCLJGKEICM* MDKEBFEJBEM; // 0x50
	::UnityEngine::RectTransform* IPKCPMIEFDB; // 0x58
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x60
	::UnityEngine::RectTransform* JJNOJHNOLHH; // 0x68
	::MonoUITableScrollV2* NOJAKNPGFIJ; // 0x70
	::UnityEngine::GameObject* GBHGFPHOIMO; // 0x78
	::UnityEngine::RectTransform* PAFJAPACGML; // 0x80
	::EBCLJGKEICM* LJNJLBAILFO; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJOINIBOGA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MHJOINIBOGA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MHJOINIBOGA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJOINIBOGA_OOMHGIGLFKE_OFFSET))(this);
	}
};
