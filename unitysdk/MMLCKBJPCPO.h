#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MMLCKBJPCPO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x156862B0)
#define MMLCKBJPCPO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x156861B0)
#define MMLCKBJPCPO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15685E90)
#define MMLCKBJPCPO__CTOR_OFFSET UNITYSDK_OFFSET(0x156862A0)

inline static constexpr unsigned int MMLCKBJPCPO_TypeDefinitionIndex = 58005;

class MMLCKBJPCPO : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* CNCJEDBACFP; // 0x18
	::UnityEngine::Transform* DKJEDMEMENE; // 0x20
	::UnityEngine::RectTransform* CJGNPIHGEDC; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* GEOCPFCCEAC; // 0x30
	::FBHGBBPGIDE* GIDOKPBPIOK; // 0x38
	::MoleMole::UIGeneralButtonController* PEJLJHIMBHD; // 0x40
	::EBCLJGKEICM* MCEBEHFGJMK; // 0x48
	::UnityEngine::RectTransform* IPKCPMIEFDB; // 0x50
	::MonoUITableScrollV2* LEIAIHIHJIO; // 0x58
	::MoleMole::UIGeneralButtonController* GIEOIOHOKMN; // 0x60
	::UnityEngine::RectTransform* PHMMOMMJAGL; // 0x68
	::UnityEngine::RectTransform* KANCDFFJFDM; // 0x70
	::UnityEngine::RectTransform* CEJGHMMBLHM; // 0x78
	::EBCLJGKEICM* MDENBNEAHOD; // 0x80
	::UnityEngine::RectTransform* FIDCBPOKNIC; // 0x88
	::FBHGBBPGIDE* LIBOHHNAKOP; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* GDBJBIOGFDH; // 0x98
	::MoleMole::UIGeneralButtonController* NEFGFLNNJJB; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMLCKBJPCPO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MMLCKBJPCPO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MMLCKBJPCPO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMLCKBJPCPO_OOMHGIGLFKE_OFFSET))(this);
	}
};
