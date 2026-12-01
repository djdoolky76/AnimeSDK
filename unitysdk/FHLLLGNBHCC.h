#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define FHLLLGNBHCC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13869F40)
#define FHLLLGNBHCC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13869DD0)
#define FHLLLGNBHCC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13869AF0)
#define FHLLLGNBHCC__CTOR_OFFSET UNITYSDK_OFFSET(0x13869F30)

inline static constexpr unsigned int FHLLLGNBHCC_TypeDefinitionIndex = 86696;

class FHLLLGNBHCC : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* NGMKEEJLIGD; // 0x18
	::MoleMole::MonoGamepadSelectable* DMNKHBFNLLO; // 0x20
	::FBHGBBPGIDE* LJPKMJBOOPB; // 0x28
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x30
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x38
	::UnityEngine::RectTransform* AHPMEMPCINN; // 0x40
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x48
	::FBHGBBPGIDE* GODCDEJEDGH; // 0x50
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x58
	::FBHGBBPGIDE* JMDDKHFLIIM; // 0x60
	::UnityEngine::GameObject* GNKOMIEMKDG; // 0x68
	::UnityEngine::GameObject* OLLGAGKHIGE; // 0x70
	::UnityEngine::RectTransform* ABDMCMHDKDD; // 0x78
	::FBHGBBPGIDE* JDBAKJKIPMH; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLLLGNBHCC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FHLLLGNBHCC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLLLGNBHCC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FHLLLGNBHCC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
