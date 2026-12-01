#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IBMMEFIAHEO_LNEPNFMJEOH;
namespace MoleMole { class UIBaseController; }
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define IBMMEFIAHEO_BCIPBAEBIDF_OFFSET UNITYSDK_OFFSET(0x18B33000)
#define IBMMEFIAHEO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x18B32C20)
#define IBMMEFIAHEO_DOANDIEPEDG_OFFSET UNITYSDK_OFFSET(0x18B331B0)
#define IBMMEFIAHEO_EIJCBAEPGMF_OFFSET UNITYSDK_OFFSET(0x18B33590)
#define IBMMEFIAHEO_GPGKEIJFPOH_OFFSET UNITYSDK_OFFSET(0x18B32CA0)
#define IBMMEFIAHEO_IDPJIGMEKIC_OFFSET UNITYSDK_OFFSET(0x18B33140)
#define IBMMEFIAHEO_KMEBDIGDMMO_OFFSET UNITYSDK_OFFSET(0x18B33AB0)
#define IBMMEFIAHEO_MOODPEJHENJ_OFFSET UNITYSDK_OFFSET(0x18B32DE0)
#define IBMMEFIAHEO_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x18B33CA0)
#define IBMMEFIAHEO_OGEPOFHMKGJ_OFFSET UNITYSDK_OFFSET(0x18B33370)
#define IBMMEFIAHEO_OJGFFNLJELA_OFFSET UNITYSDK_OFFSET(0x18B33D10)
#define IBMMEFIAHEO__CTOR_OFFSET UNITYSDK_OFFSET(0x18B32B80)

inline static constexpr unsigned int IBMMEFIAHEO_TypeDefinitionIndex = 51020;

class IBMMEFIAHEO : public ::System::Object
{
public:
	// static const ::System::String* JEOFGOPFBCI; // 0x0
	// static const ::System::String* KEHEGEFHILJ; // 0x0
	// static const ::System::String* FNPKEIKLBJC; // 0x0
	// static const ::System::String* JMHMIHPOCFN; // 0x0
	::UnityEngine::Transform* EGJLGHCGJDL; // 0x10
	::MoleMole::UIBaseController* PEJHMAJJIIL; // 0x18
	::System::Collections::Generic::List_1<::System::Object*>* AHFMBMGNPJN; // 0x20
	::System::UInt32 FAPACMPGGIO; // 0x28
	::System::Int32 ECKBLNLBPAH; // 0x2C

	::System::Void _ctor(::MoleMole::UIBaseController* FJMKJNLDGLJ, ::UnityEngine::Transform* KOHODCIHOCM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + IBMMEFIAHEO__CTOR_OFFSET))(this, FJMKJNLDGLJ, KOHODCIHOCM);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBMMEFIAHEO_DISPOSE_OFFSET))(this);
	}

	::System::Void GPGKEIJFPOH(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IBMMEFIAHEO_GPGKEIJFPOH_OFFSET))(this, GKLLGGAELNG);
	}

	static ::System::Void DOANDIEPEDG(::IBMMEFIAHEO_LNEPNFMJEOH* NLIGAOIEMNM, ::System::String* FMGEGEKBNFI)
	{
		return ((::System::Void(*)(::IBMMEFIAHEO_LNEPNFMJEOH*, ::System::String*))((::PBYTE)hIl2Cpp + IBMMEFIAHEO_DOANDIEPEDG_OFFSET))(NLIGAOIEMNM, FMGEGEKBNFI);
	}

	::System::Void OGEPOFHMKGJ(::System::Single LGJMIEPPJKA, ::System::Single LMBLKPKADHE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + IBMMEFIAHEO_OGEPOFHMKGJ_OFFSET))(this, LGJMIEPPJKA, LMBLKPKADHE);
	}

	static ::System::Boolean MOODPEJHENJ()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + IBMMEFIAHEO_MOODPEJHENJ_OFFSET))();
	}

	::System::Void BCIPBAEBIDF(::System::Single LGJMIEPPJKA, ::System::Single LMBLKPKADHE, ::System::Int32 PLMCIDGJBNA, ::System::Int32 CMGCIEPHEDM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + IBMMEFIAHEO_BCIPBAEBIDF_OFFSET))(this, LGJMIEPPJKA, LMBLKPKADHE, PLMCIDGJBNA, CMGCIEPHEDM);
	}

	::System::Void EIJCBAEPGMF(::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IBMMEFIAHEO_EIJCBAEPGMF_OFFSET))(this, GFFMHPMPOKP);
	}

	static ::System::Void KMEBDIGDMMO(::IBMMEFIAHEO_LNEPNFMJEOH* NLIGAOIEMNM, ::System::String* FMGEGEKBNFI)
	{
		return ((::System::Void(*)(::IBMMEFIAHEO_LNEPNFMJEOH*, ::System::String*))((::PBYTE)hIl2Cpp + IBMMEFIAHEO_KMEBDIGDMMO_OFFSET))(NLIGAOIEMNM, FMGEGEKBNFI);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBMMEFIAHEO_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void OJGFFNLJELA(::System::UInt32 HJCGMCBJIIM, ::System::Single LGJMIEPPJKA, ::System::Single LMBLKPKADHE, ::System::Int32 PLMCIDGJBNA, ::System::Int32 CMGCIEPHEDM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + IBMMEFIAHEO_OJGFFNLJELA_OFFSET))(this, HJCGMCBJIIM, LGJMIEPPJKA, LMBLKPKADHE, PLMCIDGJBNA, CMGCIEPHEDM);
	}

	static ::System::Int32 IDPJIGMEKIC()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + IBMMEFIAHEO_IDPJIGMEKIC_OFFSET))();
	}
};
