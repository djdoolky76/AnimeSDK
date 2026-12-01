#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define DFCCIFCHOBM_HCGJOMNLGBB_DPGIDOIOLMI_OFFSET UNITYSDK_OFFSET(0x13264800)
#define DFCCIFCHOBM_HCGJOMNLGBB_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x13264950)
#define DFCCIFCHOBM_HCGJOMNLGBB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13264680)
#define DFCCIFCHOBM_HCGJOMNLGBB__CTOR_OFFSET UNITYSDK_OFFSET(0x13264C30)

inline static constexpr unsigned int DFCCIFCHOBM_HCGJOMNLGBB_TypeDefinitionIndex = 82570;

class DFCCIFCHOBM_HCGJOMNLGBB : public ::IINNDLHGEAO
{
public:
	::FBHGBBPGIDE* DPCDAFOCDOJ; // 0x28
	::FBHGBBPGIDE* PMEMCLNHDJD; // 0x30
	::FBHGBBPGIDE* FOJBCHAGAMN; // 0x38
	::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* HPLHEILIHJM; // 0x40
	::FBHGBBPGIDE* AOEPHCLMBCB; // 0x48
	::UnityEngine::UI::Extension::UITabButton* KOBPGPFNDNI; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCCIFCHOBM_HCGJOMNLGBB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFCCIFCHOBM_HCGJOMNLGBB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* DPGIDOIOLMI(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFCCIFCHOBM_HCGJOMNLGBB_DPGIDOIOLMI_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCCIFCHOBM_HCGJOMNLGBB_PBHNDPLMOKE_OFFSET))(this);
	}
};
