#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DAACHPAEFJF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x170447F0)
#define DAACHPAEFJF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17044690)
#define DAACHPAEFJF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17044430)
#define DAACHPAEFJF__CTOR_OFFSET UNITYSDK_OFFSET(0x170447E0)

inline static constexpr unsigned int DAACHPAEFJF_TypeDefinitionIndex = 64277;

class DAACHPAEFJF : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* KCLDECADPNJ; // 0x18
	::EBCLJGKEICM* CKAKHJBHFKA; // 0x20
	::UnityEngine::GameObject* JMEACNBJABF; // 0x28
	::EBCLJGKEICM* LGHGPCHGEFJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* KIBFAMDJLAF; // 0x38
	::UnityEngine::Transform* MOFOELBPBGK; // 0x40
	::FBHGBBPGIDE* HJIBGAJOIEI; // 0x48
	::EBCLJGKEICM* ENHCKANKNFB; // 0x50
	::UnityEngine::Transform* MBDIGPKGCAE; // 0x58
	::UnityEngine::Transform* IHGDDDPGJKK; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAACHPAEFJF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DAACHPAEFJF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAACHPAEFJF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DAACHPAEFJF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
