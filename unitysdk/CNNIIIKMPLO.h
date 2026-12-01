#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralRewardListBtnWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class DKHLMKMHCDN_1;

#define CNNIIIKMPLO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x142D92C0)
#define CNNIIIKMPLO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x142D9140)
#define CNNIIIKMPLO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x142D8E70)
#define CNNIIIKMPLO__CTOR_OFFSET UNITYSDK_OFFSET(0x142D92B0)

inline static constexpr unsigned int CNNIIIKMPLO_TypeDefinitionIndex = 53106;

class CNNIIIKMPLO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* EGMHOGCLLJK; // 0x18
	::FBHGBBPGIDE* JLDMLEMLJIB; // 0x20
	::UnityEngine::RectTransform* EEPEAGJFPGB; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralRewardListBtnWidgetController*>* CENHEALDLJM; // 0x30
	::UnityEngine::Transform* LFEIIJPHNCN; // 0x38
	::UnityEngine::UI::Extension::UITimeWidget* PBCMFJEGACL; // 0x40
	::EBCLJGKEICM* GJBGAOAHFBP; // 0x48
	::UnityEngine::Transform* HHPAGCOGCEC; // 0x50
	::MonoUITableScrollV2* MODOGFJBIDK; // 0x58
	::EBCLJGKEICM* PIMCEDIPDHC; // 0x60
	::MonoUITableScrollV2* LPEINBMIIAL; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* MCALHHCNJCO; // 0x70
	::EBCLJGKEICM* HKBKMJGHEGK; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNIIIKMPLO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CNNIIIKMPLO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CNNIIIKMPLO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNIIIKMPLO_OOMHGIGLFKE_OFFSET))(this);
	}
};
