#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUILoopText;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIMusicPlayerPageConfig; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UISlider; }

#define MEKJOHOBIFF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D97F470)
#define MEKJOHOBIFF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D97F130)
#define MEKJOHOBIFF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D97EC40)
#define MEKJOHOBIFF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D97F460)

inline static constexpr unsigned int MEKJOHOBIFF_TypeDefinitionIndex = 91450;

class MEKJOHOBIFF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* OHDDHNJCDNJ; // 0x18
	::FBHGBBPGIDE* EDEIFMEEEKJ; // 0x20
	::UnityEngine::Transform* DCJCICLIIMH; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* BAELOOPOLDJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* GCGLKBNMGEM; // 0x38
	::EBCLJGKEICM* ENJMMILOCHL; // 0x40
	::FBHGBBPGIDE* AJKHBFGEHMN; // 0x48
	::MoleMole::UIMusicPlayerPageConfig* NNOJNGNCCFP; // 0x50
	::MoleMole::MonoGamepadNavigatableList* GDCFBJDOBAJ; // 0x58
	::EBCLJGKEICM* OKJCIPDKBGL; // 0x60
	::MonoUILoopText* DBLMKJLLKGJ; // 0x68
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x70
	::EBCLJGKEICM* FFDODMGIDBB; // 0x78
	::EBCLJGKEICM* AOJDEGMEPJG; // 0x80
	::FBHGBBPGIDE* DDJGHPPCOOF; // 0x88
	::FBHGBBPGIDE* FLNADGCKKFJ; // 0x90
	::UnityEngine::UI::Extension::UISlider* CINEBLJFFDA; // 0x98
	::EBCLJGKEICM* HOBPBAFFHIA; // 0xA0
	::EBCLJGKEICM* OJPPBJAELBF; // 0xA8
	::EBCLJGKEICM* AJLMFKDLNMA; // 0xB0
	::EBCLJGKEICM* JHBMDLNNABN; // 0xB8
	::UnityEngine::Animation* PEELMBAKNCF; // 0xC0
	::EBCLJGKEICM* CKBFIJOBOCC; // 0xC8
	::FBHGBBPGIDE* BGDKLLAMOPD; // 0xD0
	::FBHGBBPGIDE* HNJGDGAFPCC; // 0xD8
	::UnityEngine::Animation* BNCDLKDKPEB; // 0xE0
	::EBCLJGKEICM* BDIKPEFDPGG; // 0xE8
	::EBCLJGKEICM* EINHOAAFECA; // 0xF0
	::EBCLJGKEICM* LJNJLBAILFO; // 0xF8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEKJOHOBIFF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MEKJOHOBIFF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MEKJOHOBIFF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEKJOHOBIFF_OOMHGIGLFKE_OFFSET))(this);
	}
};
