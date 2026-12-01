#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class AudioLineEffect;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILinearProgressBar; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NBEBIGEKPCF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14E8EE20)
#define NBEBIGEKPCF_JGPICGKKKOA_OFFSET UNITYSDK_OFFSET(0x14E8ECC0)
#define NBEBIGEKPCF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14E8EAC0)
#define NBEBIGEKPCF__CTOR_OFFSET UNITYSDK_OFFSET(0x14E8EE10)

inline static constexpr unsigned int NBEBIGEKPCF_TypeDefinitionIndex = 44675;

class NBEBIGEKPCF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x18
	::UnityEngine::RectTransform* HEKNKEIIDKO; // 0x20
	::UnityEngine::RectTransform* LLKLJJLNDLK; // 0x28
	::UnityEngine::RectTransform* OFNKBCCEANC; // 0x30
	::AudioLineEffect* HDLBEGFFBPK; // 0x38
	::JCDKDPFBJEG* LCFMKFKKGOE; // 0x40
	::MoleMole::UIGeneralButtonController* ECIHBDDGPGC; // 0x48
	::UnityEngine::RectTransform* HIDCDAGDPNK; // 0x50
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* JOHMCADDLNF; // 0x58
	::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* AFANKAKFFHO; // 0x60
	::UnityEngine::RectTransform* ACPLLMKEIDE; // 0x68
	::UnityEngine::GameObject* AEBBFNGCGFD; // 0x70
	::UnityEngine::UI::Extension::UILinearProgressBar* CCLIFPHMPAC; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBEBIGEKPCF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NBEBIGEKPCF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* JGPICGKKKOA(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NBEBIGEKPCF_JGPICGKKKOA_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NBEBIGEKPCF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
