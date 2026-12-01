#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HDLJNAFDBDK.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MoleMole/NAPInput/IMUData.h"

class GFBALAAJFDL;
class HNLDCBNADLC;
class JJBJJHBLCNM;
namespace System { class String; }

#define EMIJAPOIIAM_AEJDHMCPNCF_OFFSET UNITYSDK_OFFSET(0x16D56630)
#define EMIJAPOIIAM_AHIALHNJJCM_OFFSET UNITYSDK_OFFSET(0x16D567B0)
#define EMIJAPOIIAM_BKMHOOKOFOA_OFFSET UNITYSDK_OFFSET(0x16D56D00)
#define EMIJAPOIIAM_CGHEKGDJGPA_OFFSET UNITYSDK_OFFSET(0x16D566D0)
#define EMIJAPOIIAM_CIOHCKBOJGD_OFFSET UNITYSDK_OFFSET(0x16D56C70)
#define EMIJAPOIIAM_CNBFCFLKPPG_OFFSET UNITYSDK_OFFSET(0x16D56900)
#define EMIJAPOIIAM_CPPNFDOELMD_OFFSET UNITYSDK_OFFSET(0x16D565B0)
#define EMIJAPOIIAM_DOECGIEJJBF_OFFSET UNITYSDK_OFFSET(0x16D55F50)
#define EMIJAPOIIAM_EPAAKKMGJDL_OFFSET UNITYSDK_OFFSET(0x16D565C0)
#define EMIJAPOIIAM_HLKBDFNFCEC_OFFSET UNITYSDK_OFFSET(0x16D55FF0)
#define EMIJAPOIIAM_IENKBGFKPLI_OFFSET UNITYSDK_OFFSET(0x16D55EE0)
#define EMIJAPOIIAM_KANPKFIAKMC_OFFSET UNITYSDK_OFFSET(0x16D56C60)
#define EMIJAPOIIAM_KDFLJLLOAFE_OFFSET UNITYSDK_OFFSET(0x16D568E0)
#define EMIJAPOIIAM_KMJOBJAJPKE_OFFSET UNITYSDK_OFFSET(0x16D55FD0)
#define EMIJAPOIIAM_KPGCLEGGGEN_OFFSET UNITYSDK_OFFSET(0x16D56C20)
#define EMIJAPOIIAM_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x16D56910)
#define EMIJAPOIIAM_MKGOBALOJJJ_OFFSET UNITYSDK_OFFSET(0x16D566C0)
#define EMIJAPOIIAM_NNCKLPFEGFL_OFFSET UNITYSDK_OFFSET(0x16D55FC0)
#define EMIJAPOIIAM_OFFBGIGFADN_OFFSET UNITYSDK_OFFSET(0x16D56880)
#define EMIJAPOIIAM_OGFBFLPNBFA_OFFSET UNITYSDK_OFFSET(0x16D564B0)
#define EMIJAPOIIAM_PICPILDNDDN_OFFSET UNITYSDK_OFFSET(0x16D56860)
#define EMIJAPOIIAM__CTOR_OFFSET UNITYSDK_OFFSET(0x16D55D90)

inline static constexpr unsigned int EMIJAPOIIAM_TypeDefinitionIndex = 68535;

class EMIJAPOIIAM : public ::System::Object
{
public:
	::JJBJJHBLCNM* ANGINHDAOIM; // 0x10
	::JJBJJHBLCNM* HJFHLJBGFCJ; // 0x18
	::GFBALAAJFDL* HGONNOLGCKE; // 0x20
	::HNLDCBNADLC* FLOEHAGIFKD; // 0x28
	::System::String* AEAINBMDHOB; // 0x30
	::System::Boolean _NGDELBDLBMB_k__BackingField; // 0x38
	::System::Boolean _CLNEAHPFKIG_k__BackingField; // 0x39
	::System::Boolean OCHBOHJCDDI; // 0x3A
	::System::Byte _padding0[0x1];
	::UnityEngine::Vector3 PFODHFLDAPB; // 0x3C
	::UnityEngine::Vector3 JNDDNGGAKHN; // 0x48
	::UnityEngine::Vector3 NMLGIPAGFFJ; // 0x54
	::HDLJNAFDBDK _IJCEBLNBNCH_k__BackingField; // 0x60
	::UnityEngine::Vector3 MFLMCCJALMB; // 0x64
	::System::Int32 IHDNEPFEIJL; // 0x70
	::UnityEngine::Vector3 OHOCNLBJEIH; // 0x74
	::UnityEngine::Vector3 BFICPIKHCCE; // 0x80
	::System::Byte _padding1[0x4];
	::System::Double BPPAMNNAICE; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMIJAPOIIAM__CTOR_OFFSET))(this);
	}

	::System::Void NNCKLPFEGFL(::HDLJNAFDBDK HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::HDLJNAFDBDK))((::PBYTE)hIl2Cpp + EMIJAPOIIAM_NNCKLPFEGFL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single KMJOBJAJPKE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EMIJAPOIIAM_KMJOBJAJPKE_OFFSET))(this);
	}

	::System::Void HLKBDFNFCEC(::UnityEngine::Vector3 FFLAIGAGAOP, ::UnityEngine::Vector3 FFOHGODGLAL, ::System::Double JOLPIJIHMLL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Double))((::PBYTE)hIl2Cpp + EMIJAPOIIAM_HLKBDFNFCEC_OFFSET))(this, FFLAIGAGAOP, FFOHGODGLAL, JOLPIJIHMLL);
	}

	::HDLJNAFDBDK CPPNFDOELMD()
	{
		return ((::HDLJNAFDBDK(*)(::PVOID))((::PBYTE)hIl2Cpp + EMIJAPOIIAM_CPPNFDOELMD_OFFSET))(this);
	}

	::System::Void EPAAKKMGJDL(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EMIJAPOIIAM_EPAAKKMGJDL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void AEJDHMCPNCF(::System::Int32& LFIOJMBNOPM, ::System::Single& HNADDAHLIFJ, ::System::String*& PHMDHAPANBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32&, ::System::Single&, ::System::String*&))((::PBYTE)hIl2Cpp + EMIJAPOIIAM_AEJDHMCPNCF_OFFSET))(this, LFIOJMBNOPM, HNADDAHLIFJ, PHMDHAPANBN);
	}

	::System::Void IENKBGFKPLI(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EMIJAPOIIAM_IENKBGFKPLI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DOECGIEJJBF(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EMIJAPOIIAM_DOECGIEJJBF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean MKGOBALOJJJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMIJAPOIIAM_MKGOBALOJJJ_OFFSET))(this);
	}

	::System::Void CGHEKGDJGPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMIJAPOIIAM_CGHEKGDJGPA_OFFSET))(this);
	}

	::System::Single PICPILDNDDN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EMIJAPOIIAM_PICPILDNDDN_OFFSET))(this);
	}

	::System::Single OFFBGIGFADN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EMIJAPOIIAM_OFFBGIGFADN_OFFSET))(this);
	}

	::System::Single KDFLJLLOAFE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EMIJAPOIIAM_KDFLJLLOAFE_OFFSET))(this);
	}

	::System::Boolean CNBFCFLKPPG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMIJAPOIIAM_CNBFCFLKPPG_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::MoleMole::NAPInput::IMUData& PDMNIFPMHAK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NAPInput::IMUData&))((::PBYTE)hIl2Cpp + EMIJAPOIIAM_LNGEAACMLEP_OFFSET))(this, PDMNIFPMHAK);
	}

	::System::Void KANPKFIAKMC(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EMIJAPOIIAM_KANPKFIAKMC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OGFBFLPNBFA(::System::Boolean MGCHIPOCFEC, ::System::String* PHMDHAPANBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + EMIJAPOIIAM_OGFBFLPNBFA_OFFSET))(this, MGCHIPOCFEC, PHMDHAPANBN);
	}

	::System::Single CIOHCKBOJGD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EMIJAPOIIAM_CIOHCKBOJGD_OFFSET))(this);
	}

	::System::Void KPGCLEGGGEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMIJAPOIIAM_KPGCLEGGGEN_OFFSET))(this);
	}

	::System::Void BKMHOOKOFOA(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EMIJAPOIIAM_BKMHOOKOFOA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void AHIALHNJJCM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMIJAPOIIAM_AHIALHNJJCM_OFFSET))(this);
	}
};
