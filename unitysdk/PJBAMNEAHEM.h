#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"
#include "unitysdk/OCJKADODMPP.h"

class BNEMDCMPICB;
class ECPMADNDOEP;
class GCJCCFIFIHL;
class HPHLEBPLAGE;
class KPCDABOGDGI;
namespace System { class EventArgs; }
namespace System { template <typename T> class Comparison_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class GNLPHIKEIML_1;

#define PJBAMNEAHEM_BEDEGMOPICI_OFFSET UNITYSDK_OFFSET(0x18E6BB40)
#define PJBAMNEAHEM_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x18E6CD70)
#define PJBAMNEAHEM_CNCFKJOIDEJ_OFFSET UNITYSDK_OFFSET(0x18E67C00)
#define PJBAMNEAHEM_DMKDPILIKAA_OFFSET UNITYSDK_OFFSET(0x18E672B0)
#define PJBAMNEAHEM_ECFLFPPBOEI_OFFSET UNITYSDK_OFFSET(0x18E6C510)
#define PJBAMNEAHEM_FDDCEECHEEL_OFFSET UNITYSDK_OFFSET(0x18E6CE00)
#define PJBAMNEAHEM_FPOLEFBCHBM_OFFSET UNITYSDK_OFFSET(0x18E6CA40)
#define PJBAMNEAHEM_HEEDNHAGOEF_OFFSET UNITYSDK_OFFSET(0x18E67860)
#define PJBAMNEAHEM_HNDELLDHOBG_OFFSET UNITYSDK_OFFSET(0x18E67A00)
#define PJBAMNEAHEM_JLILDLCMCNE_OFFSET UNITYSDK_OFFSET(0x18E6C690)
#define PJBAMNEAHEM_KILABINOMGK_OFFSET UNITYSDK_OFFSET(0x18E67D90)
#define PJBAMNEAHEM_KIPAMCBNFOM_OFFSET UNITYSDK_OFFSET(0x18E68C70)
#define PJBAMNEAHEM_KNPFCMHPOMM_OFFSET UNITYSDK_OFFSET(0x18E6CBC0)
#define PJBAMNEAHEM_MHJLNELDCEP_OFFSET UNITYSDK_OFFSET(0x18E6C410)
#define PJBAMNEAHEM_MKAGFOKHNIG_OFFSET UNITYSDK_OFFSET(0x18E6C4A0)
#define PJBAMNEAHEM_NOFPOKDCILK_OFFSET UNITYSDK_OFFSET(0x18E68A10)
#define PJBAMNEAHEM_OFEBCGLMLBO_1_OFFSET UNITYSDK_OFFSET(0x18E6C230)
#define PJBAMNEAHEM_OFEBCGLMLBO_OFFSET UNITYSDK_OFFSET(0x18E6C050)
#define PJBAMNEAHEM_OHFDHIOEJLC_OFFSET UNITYSDK_OFFSET(0x18E6BBB0)
#define PJBAMNEAHEM_ONSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x18E67040)
#define PJBAMNEAHEM_ONSTART_OFFSET UNITYSDK_OFFSET(0x18E66500)
#define PJBAMNEAHEM_PDBBEJAGKLA_OFFSET UNITYSDK_OFFSET(0x18E67710)
#define PJBAMNEAHEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x18E672A0)
#define PJBAMNEAHEM__CTOR_OFFSET UNITYSDK_OFFSET(0x18E671E0)

inline static constexpr unsigned int PJBAMNEAHEM_TypeDefinitionIndex = 94318;

class PJBAMNEAHEM : public ::MNAGDKLJNFF
{
public:
	static ::System::Boolean* StaticGet_BLIFPGHBMEC()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PJBAMNEAHEM_TypeDefinitionIndex)->GetStaticField(0xCC90);
	}
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::BNEMDCMPICB*>* PBAMGIGMFIE; // 0x18
	::System::Comparison_1<::BNEMDCMPICB*>* AKKGPBMGCMI; // 0x20
	::System::Boolean BBOJKEKPAKA; // 0x28
	::System::Boolean PKGFFLEPGHE; // 0x29

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJBAMNEAHEM__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PJBAMNEAHEM__CCTOR_OFFSET))();
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJBAMNEAHEM_ONSTART_OFFSET))(this);
	}

	::System::Void OnShutDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJBAMNEAHEM_ONSHUTDOWN_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::GCJCCFIFIHL*>* DMKDPILIKAA(::System::Int32 MFPEKOCKMHL)
	{
		return ((::System::Collections::Generic::List_1<::GCJCCFIFIHL*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PJBAMNEAHEM_DMKDPILIKAA_OFFSET))(this, MFPEKOCKMHL);
	}

	::System::Boolean PDBBEJAGKLA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PJBAMNEAHEM_PDBBEJAGKLA_OFFSET))(this);
	}

	::System::Int32 HEEDNHAGOEF(::System::Int32 AJOIIIBMPNB)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PJBAMNEAHEM_HEEDNHAGOEF_OFFSET))(this, AJOIIIBMPNB);
	}

	::System::Boolean HNDELLDHOBG(::BNEMDCMPICB* PHHDCIKMJBO, ::OCJKADODMPP PJGPFLOLKNN)
	{
		return ((::System::Boolean(*)(::PVOID, ::BNEMDCMPICB*, ::OCJKADODMPP))((::PBYTE)hIl2Cpp + PJBAMNEAHEM_HNDELLDHOBG_OFFSET))(this, PHHDCIKMJBO, PJGPFLOLKNN);
	}

	::System::Int32 CNCFKJOIDEJ(::System::Int32 JGNGLJCPPOM)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PJBAMNEAHEM_CNCFKJOIDEJ_OFFSET))(this, JGNGLJCPPOM);
	}

	::System::Void KILABINOMGK(::GNLPHIKEIML_1<::ECPMADNDOEP*>* BHLCKJKOADA, ::System::Boolean KOAMMPBICPP)
	{
		return ((::System::Void(*)(::PVOID, ::GNLPHIKEIML_1<::ECPMADNDOEP*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + PJBAMNEAHEM_KILABINOMGK_OFFSET))(this, BHLCKJKOADA, KOAMMPBICPP);
	}

	static ::System::Int32 BEDEGMOPICI(::BNEMDCMPICB* CLNKAKKJGIA, ::BNEMDCMPICB* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::BNEMDCMPICB*, ::BNEMDCMPICB*))((::PBYTE)hIl2Cpp + PJBAMNEAHEM_BEDEGMOPICI_OFFSET))(CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::System::Collections::Generic::List_1<::BNEMDCMPICB*>* OHFDHIOEJLC(::System::Int32 AJOIIIBMPNB)
	{
		return ((::System::Collections::Generic::List_1<::BNEMDCMPICB*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PJBAMNEAHEM_OHFDHIOEJLC_OFFSET))(this, AJOIIIBMPNB);
	}

	::System::Void OFEBCGLMLBO(::System::Collections::Generic::List_1<::System::UInt32>* JDPBPGNGLDP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + PJBAMNEAHEM_OFEBCGLMLBO_OFFSET))(this, JDPBPGNGLDP);
	}

	::System::Void OFEBCGLMLBO_1(::System::Int32 CPJGDLAAGGG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PJBAMNEAHEM_OFEBCGLMLBO_1_OFFSET))(this, CPJGDLAAGGG);
	}

	::System::Void MHJLNELDCEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJBAMNEAHEM_MHJLNELDCEP_OFFSET))(this);
	}

	::System::Void MKAGFOKHNIG(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + PJBAMNEAHEM_MKAGFOKHNIG_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Int32 ECFLFPPBOEI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJBAMNEAHEM_ECFLFPPBOEI_OFFSET))(this);
	}

	::System::Void JLILDLCMCNE(::KPCDABOGDGI* GMOHPNABCIH)
	{
		return ((::System::Void(*)(::PVOID, ::KPCDABOGDGI*))((::PBYTE)hIl2Cpp + PJBAMNEAHEM_JLILDLCMCNE_OFFSET))(this, GMOHPNABCIH);
	}

	::System::Boolean FPOLEFBCHBM(::System::Int32 AJOIIIBMPNB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PJBAMNEAHEM_FPOLEFBCHBM_OFFSET))(this, AJOIIIBMPNB);
	}

	::System::Int32 KNPFCMHPOMM(::System::Int32 AJOIIIBMPNB)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PJBAMNEAHEM_KNPFCMHPOMM_OFFSET))(this, AJOIIIBMPNB);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJBAMNEAHEM_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void FDDCEECHEEL(::HPHLEBPLAGE* GMOHPNABCIH)
	{
		return ((::System::Void(*)(::PVOID, ::HPHLEBPLAGE*))((::PBYTE)hIl2Cpp + PJBAMNEAHEM_FDDCEECHEEL_OFFSET))(this, GMOHPNABCIH);
	}

	::BNEMDCMPICB* NOFPOKDCILK(::System::Int32 BIBALLKIELL)
	{
		return ((::BNEMDCMPICB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PJBAMNEAHEM_NOFPOKDCILK_OFFSET))(this, BIBALLKIELL);
	}

	::System::Void KIPAMCBNFOM(::GNLPHIKEIML_1<::ECPMADNDOEP*>* BHLCKJKOADA)
	{
		return ((::System::Void(*)(::PVOID, ::GNLPHIKEIML_1<::ECPMADNDOEP*>*))((::PBYTE)hIl2Cpp + PJBAMNEAHEM_KIPAMCBNFOM_OFFSET))(this, BHLCKJKOADA);
	}
};
