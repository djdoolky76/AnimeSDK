#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IDOJODJJBEC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MoleMole/UICameraAtom.h"

namespace UnityEngine { class AnimationCurve; }

#define ENPFOBAADLO_DCPGBEDELJC_OFFSET UNITYSDK_OFFSET(0x16130150)
#define ENPFOBAADLO_DKMCJFCKBJD_OFFSET UNITYSDK_OFFSET(0x16130140)
#define ENPFOBAADLO_EPPIDIJPLHI_OFFSET UNITYSDK_OFFSET(0x16130120)
#define ENPFOBAADLO_FMINNCKIMJJ_OFFSET UNITYSDK_OFFSET(0x16130130)
#define ENPFOBAADLO_JIIKNJCKDFL_OFFSET UNITYSDK_OFFSET(0x16130100)
#define ENPFOBAADLO_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x16130160)
#define ENPFOBAADLO_KFACLCGMDDO_OFFSET UNITYSDK_OFFSET(0x1612FCD0)
#define ENPFOBAADLO_KIKEBNOABGP_OFFSET UNITYSDK_OFFSET(0x161301B0)
#define ENPFOBAADLO_OOJCPMCGBIC_OFFSET UNITYSDK_OFFSET(0x16130040)
#define ENPFOBAADLO_PIFKEPAJFML_OFFSET UNITYSDK_OFFSET(0x16130110)
#define ENPFOBAADLO_PLJMJMBMOHE_OFFSET UNITYSDK_OFFSET(0x161300E0)
#define ENPFOBAADLO__CTOR_OFFSET UNITYSDK_OFFSET(0x1612FCA0)

inline static constexpr unsigned int ENPFOBAADLO_TypeDefinitionIndex = 59042;

class ENPFOBAADLO : public ::IDOJODJJBEC
{
public:
	::UnityEngine::AnimationCurve* _LMGMBCPFACD_k__BackingField; // 0x20
	::UnityEngine::AnimationCurve* _IKJDKMLDCGB_k__BackingField; // 0x28
	::UnityEngine::Vector3 _BDGKKHJEDFM_k__BackingField; // 0x30
	::UnityEngine::Vector3 HFIAHBDOMMH; // 0x3C
	::System::Single _OOLHMCBDOCP_k__BackingField; // 0x48

	::System::Void _ctor(::System::Boolean PPCDEFABEFD, ::System::Boolean JDHILKAOMPD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + ENPFOBAADLO__CTOR_OFFSET))(this, PPCDEFABEFD, JDHILKAOMPD);
	}

	::MoleMole::UICameraAtom KFACLCGMDDO(::System::Single FMFNCMCILOL, ::System::Single HILCHFMJCHO, ::MoleMole::UICameraAtom HCBPNBALCGF)
	{
		return ((::MoleMole::UICameraAtom(*)(::PVOID, ::System::Single, ::System::Single, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + ENPFOBAADLO_KFACLCGMDDO_OFFSET))(this, FMFNCMCILOL, HILCHFMJCHO, HCBPNBALCGF);
	}

	::UnityEngine::Vector3 OOJCPMCGBIC(::System::Single NBEGCDAHBFN)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ENPFOBAADLO_OOJCPMCGBIC_OFFSET))(this, NBEGCDAHBFN);
	}

	::UnityEngine::Vector3 PLJMJMBMOHE()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + ENPFOBAADLO_PLJMJMBMOHE_OFFSET))(this);
	}

	::System::Single JIIKNJCKDFL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ENPFOBAADLO_JIIKNJCKDFL_OFFSET))(this);
	}

	::System::Void PIFKEPAJFML(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ENPFOBAADLO_PIFKEPAJFML_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EPPIDIJPLHI(::UnityEngine::AnimationCurve* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + ENPFOBAADLO_EPPIDIJPLHI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FMINNCKIMJJ(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ENPFOBAADLO_FMINNCKIMJJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::AnimationCurve* DKMCJFCKBJD()
	{
		return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENPFOBAADLO_DKMCJFCKBJD_OFFSET))(this);
	}

	::UnityEngine::AnimationCurve* DCPGBEDELJC()
	{
		return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENPFOBAADLO_DCPGBEDELJC_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENPFOBAADLO_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void KIKEBNOABGP(::UnityEngine::AnimationCurve* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + ENPFOBAADLO_KIKEBNOABGP_OFFSET))(this, HNKPIJBBEMN);
	}
};
