#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralTokenRowWidgetController; }
namespace MoleMole { class UIScaryNightRoundWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class GridLayoutGroup; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define MKCANKMOFPH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1633ED10)
#define MKCANKMOFPH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1633EBC0)
#define MKCANKMOFPH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1633E8C0)
#define MKCANKMOFPH__CTOR_OFFSET UNITYSDK_OFFSET(0x1633ED00)

inline static constexpr unsigned int MKCANKMOFPH_TypeDefinitionIndex = 60706;

class MKCANKMOFPH : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::UnityEngine::UI::GridLayoutGroup* ONJGHFPGJIN; // 0x20
	::UnityEngine::RectTransform* HDACDOEGNDP; // 0x28
	::UnityEngine::RectTransform* PHMMOMMJAGL; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIScaryNightRoundWidgetController*>* BDCFDCNOBGN; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* ILABBGJMDDA; // 0x40
	::UnityEngine::RectTransform* NDMKAMJJJII; // 0x48
	::MoleMole::MonoGamepadCustomList* NJDHPFMKLGN; // 0x50
	::EBCLJGKEICM* DGODJGAGKAB; // 0x58
	::EBCLJGKEICM* LJNJLBAILFO; // 0x60
	::EBCLJGKEICM* CJKOCLIEFHA; // 0x68
	::UnityEngine::RectTransform* KOKPPHFCHHB; // 0x70
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralTokenRowWidgetController*>* EFPOOPMICKF; // 0x78
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKCANKMOFPH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MKCANKMOFPH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MKCANKMOFPH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKCANKMOFPH_OOMHGIGLFKE_OFFSET))(this);
	}
};
