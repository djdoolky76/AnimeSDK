#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIDailyChallengeCardRowWidgetController; }
namespace MoleMole { class UIRoleChallengeVideoInfoWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class FJPHOODKIEN_1;

#define DPNNIEAIGPH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19B65C20)
#define DPNNIEAIGPH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19B65AD0)
#define DPNNIEAIGPH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19B65760)
#define DPNNIEAIGPH__CTOR_OFFSET UNITYSDK_OFFSET(0x19B65C10)

inline static constexpr unsigned int DPNNIEAIGPH_TypeDefinitionIndex = 49160;

class DPNNIEAIGPH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* BDKGGPAEOAN; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* FJHOCGAALIN; // 0x20
	::UnityEngine::UI::Extension::UITimeWidget* PCBEAAOCAGM; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* MFJJHMMBIFC; // 0x30
	::UnityEngine::GameObject* HAFMAHKLBLI; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIRoleChallengeVideoInfoWidgetController*>* DGDAPPEJLDO; // 0x40
	::FJPHOODKIEN_1<::MoleMole::UIDailyChallengeCardRowWidgetController*>* EHGPJBOJGCD; // 0x48
	::JCDKDPFBJEG* IKCHOFJOMEF; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* KHAADODFPGC; // 0x58
	::EBCLJGKEICM* IJODOOKBNLC; // 0x60
	::MonoUITableScrollV2* IJMJFDEKPAO; // 0x68
	::MonoUITableScrollV2* FHDJHAGDLLK; // 0x70
	::FBHGBBPGIDE* PLPAGCDCKFG; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* ABGGPEAGPBJ; // 0x80
	::FBHGBBPGIDE* OEBHCFPOOHG; // 0x88
	::UnityEngine::Transform* NMKBGCKHNND; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPNNIEAIGPH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DPNNIEAIGPH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DPNNIEAIGPH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPNNIEAIGPH_OOMHGIGLFKE_OFFSET))(this);
	}
};
