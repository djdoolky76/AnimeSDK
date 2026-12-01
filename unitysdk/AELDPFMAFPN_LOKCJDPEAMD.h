#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AELDPFMAFPN_LOKCJDPEAMD_LAGGGACDHKD_OFFSET UNITYSDK_OFFSET(0x1577E220)
#define AELDPFMAFPN_LOKCJDPEAMD_MFPDHKIAIJL_OFFSET UNITYSDK_OFFSET(0x1577E230)
#define AELDPFMAFPN_LOKCJDPEAMD_NBFPMIOGCHG_OFFSET UNITYSDK_OFFSET(0x1577E210)
#define AELDPFMAFPN_LOKCJDPEAMD_OBFJJECGHEL_OFFSET UNITYSDK_OFFSET(0x1577E240)
#define AELDPFMAFPN_LOKCJDPEAMD_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1577E040)
#define AELDPFMAFPN_LOKCJDPEAMD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1577DF90)
#define AELDPFMAFPN_LOKCJDPEAMD__CTOR_OFFSET UNITYSDK_OFFSET(0x1577E180)

inline static constexpr unsigned int AELDPFMAFPN_LOKCJDPEAMD_TypeDefinitionIndex = 50369;

class AELDPFMAFPN_LOKCJDPEAMD : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* ALIDHBDGLDL; // 0x0
	// static const ::System::String* JIFADKFCFHB; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* _FDKPIMGPCNF_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* _HKDBKBFECMP_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AELDPFMAFPN_LOKCJDPEAMD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AELDPFMAFPN_LOKCJDPEAMD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void NBFPMIOGCHG(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + AELDPFMAFPN_LOKCJDPEAMD_NBFPMIOGCHG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LAGGGACDHKD(::UnityEngine::UI::Extension::UIDynamicNumberLabel* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UIDynamicNumberLabel*))((::PBYTE)hIl2Cpp + AELDPFMAFPN_LOKCJDPEAMD_LAGGGACDHKD_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UIDynamicNumberLabel* MFPDHKIAIJL()
	{
		return ((::UnityEngine::UI::Extension::UIDynamicNumberLabel*(*)(::PVOID))((::PBYTE)hIl2Cpp + AELDPFMAFPN_LOKCJDPEAMD_MFPDHKIAIJL_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AELDPFMAFPN_LOKCJDPEAMD_PBHNDPLMOKE_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* OBFJJECGHEL()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + AELDPFMAFPN_LOKCJDPEAMD_OBFJJECGHEL_OFFSET))(this);
	}
};
