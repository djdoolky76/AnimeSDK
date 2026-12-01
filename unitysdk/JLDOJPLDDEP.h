#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralRewardListBtnWidgetController; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define JLDOJPLDDEP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18F17F00)
#define JLDOJPLDDEP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18F17DA0)
#define JLDOJPLDDEP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18F17B20)
#define JLDOJPLDDEP__CTOR_OFFSET UNITYSDK_OFFSET(0x18F17EF0)

inline static constexpr unsigned int JLDOJPLDDEP_TypeDefinitionIndex = 68988;

class JLDOJPLDDEP : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralRewardListBtnWidgetController*>* CENHEALDLJM; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* BAGMBCEOHBD; // 0x28
	::UnityEngine::Transform* JNLOJDKNOBD; // 0x30
	::EBCLJGKEICM* NKFGMICDIPJ; // 0x38
	::EBCLJGKEICM* NFAFIDEJFJB; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* JDPNGLIJEOG; // 0x48
	::MonoUITableScrollV2* MFBCPMKJMAL; // 0x50
	::UnityEngine::Animation* FBGMBLFJOIF; // 0x58
	::EBCLJGKEICM* FCBBNFBHDGD; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLDOJPLDDEP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JLDOJPLDDEP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLDOJPLDDEP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JLDOJPLDDEP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
