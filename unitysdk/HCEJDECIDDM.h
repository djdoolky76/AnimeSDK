#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class DAIOPBANLIE;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsWorld; }

#define HCEJDECIDDM_AEOAHNEOHLC_OFFSET UNITYSDK_OFFSET(0x1A3E7560)
#define HCEJDECIDDM_AFAKKPEBFKG_OFFSET UNITYSDK_OFFSET(0x1A3E7A70)
#define HCEJDECIDDM_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x1A3E9B80)
#define HCEJDECIDDM_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x1A3E7480)
#define HCEJDECIDDM_DBCGEGBBKCF_OFFSET UNITYSDK_OFFSET(0x1A3EA190)
#define HCEJDECIDDM_ECMABIMEPGE_OFFSET UNITYSDK_OFFSET(0x1A3E8700)
#define HCEJDECIDDM_EEMFFAKJPKG_OFFSET UNITYSDK_OFFSET(0x1A3E9150)
#define HCEJDECIDDM_FGMBKMOOFAO_OFFSET UNITYSDK_OFFSET(0x1A3E8520)
#define HCEJDECIDDM_FMIFCLJFBAE_OFFSET UNITYSDK_OFFSET(0x1A3E7ED0)
#define HCEJDECIDDM_FMMJDDGNDHM_OFFSET UNITYSDK_OFFSET(0x1A3E8400)
#define HCEJDECIDDM_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1A3E90C0)
#define HCEJDECIDDM_JBODFHHDGCB_OFFSET UNITYSDK_OFFSET(0x1A3EA220)
#define HCEJDECIDDM_JGJENMFHBGE_OFFSET UNITYSDK_OFFSET(0x1A3E88A0)
#define HCEJDECIDDM_JLFHNEGDKJG_OFFSET UNITYSDK_OFFSET(0x1A3E79D0)
#define HCEJDECIDDM_KDDGNLOPIAE_OFFSET UNITYSDK_OFFSET(0x1A3E9680)
#define HCEJDECIDDM_MOLENOOLPHH_OFFSET UNITYSDK_OFFSET(0x1A3E9BC0)
#define HCEJDECIDDM_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x1A3E9080)
#define HCEJDECIDDM_NDKEHMJAELJ_OFFSET UNITYSDK_OFFSET(0x1A3E7F70)
#define HCEJDECIDDM_PCANHBFDDDM_OFFSET UNITYSDK_OFFSET(0x1A3E7970)
#define HCEJDECIDDM_POSTLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1A3E74D0)
#define HCEJDECIDDM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A3E7950)
#define HCEJDECIDDM__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3E7900)

inline static constexpr unsigned int HCEJDECIDDM_TypeDefinitionIndex = 53270;

class HCEJDECIDDM : public ::NDJOJFEBDBM
{
public:
	static ::System::Boolean* StaticGet_HOPELNLAMAN()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HCEJDECIDDM_TypeDefinitionIndex)->GetStaticField(0x15100);
	}
	static ::System::Boolean* StaticGet_HEDHNDCLCCH()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HCEJDECIDDM_TypeDefinitionIndex)->GetStaticField(0x15101);
	}
	static ::System::Int32* StaticGet_GDJJOGOCBML()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HCEJDECIDDM_TypeDefinitionIndex)->GetStaticField(0x15104);
	}
	static ::System::Int32* StaticGet_CGNIPKBGCFJ()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HCEJDECIDDM_TypeDefinitionIndex)->GetStaticField(0x15108);
	}
	static ::System::Int32* StaticGet_ONPNCAJCIOF()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HCEJDECIDDM_TypeDefinitionIndex)->GetStaticField(0x1510C);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCEJDECIDDM__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HCEJDECIDDM__CCTOR_OFFSET))();
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + HCEJDECIDDM_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void PostLateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCEJDECIDDM_POSTLATEUPDATE_OFFSET))(this);
	}

	static ::System::Void PCANHBFDDDM(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + HCEJDECIDDM_PCANHBFDDDM_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean JLFHNEGDKJG()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + HCEJDECIDDM_JLFHNEGDKJG_OFFSET))();
	}

	static ::System::Void AFAKKPEBFKG(::DAIOPBANLIE* FOCIMBOGHMG)
	{
		return ((::System::Void(*)(::DAIOPBANLIE*))((::PBYTE)hIl2Cpp + HCEJDECIDDM_AFAKKPEBFKG_OFFSET))(FOCIMBOGHMG);
	}

	static ::System::Boolean FGMBKMOOFAO(::MoleMole::Battle::Entity* BOFIKMGHDHJ)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HCEJDECIDDM_FGMBKMOOFAO_OFFSET))(BOFIKMGHDHJ);
	}

	static ::System::Boolean FMIFCLJFBAE()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + HCEJDECIDDM_FMIFCLJFBAE_OFFSET))();
	}

	static ::System::Void NDKEHMJAELJ(::DAIOPBANLIE* HGBGAAKHOFO)
	{
		return ((::System::Void(*)(::DAIOPBANLIE*))((::PBYTE)hIl2Cpp + HCEJDECIDDM_NDKEHMJAELJ_OFFSET))(HGBGAAKHOFO);
	}

	static ::System::Boolean FMMJDDGNDHM(::MoleMole::Battle::Entity* BOFIKMGHDHJ, ::DAIOPBANLIE* HGBGAAKHOFO)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::DAIOPBANLIE*))((::PBYTE)hIl2Cpp + HCEJDECIDDM_FMMJDDGNDHM_OFFSET))(BOFIKMGHDHJ, HGBGAAKHOFO);
	}

	static ::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + HCEJDECIDDM_NCHMFOGDCLG_OFFSET))(DMBMCPBOMMH);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + HCEJDECIDDM_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Boolean EEMFFAKJPKG(::System::Boolean CCDLHKDJCDA, ::System::Int32 BPHHLLFPNFP)
	{
		return ((::System::Boolean(*)(::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + HCEJDECIDDM_EEMFFAKJPKG_OFFSET))(CCDLHKDJCDA, BPHHLLFPNFP);
	}

	static ::System::Void KDDGNLOPIAE(::DAIOPBANLIE* AFPEGJNOBDA)
	{
		return ((::System::Void(*)(::DAIOPBANLIE*))((::PBYTE)hIl2Cpp + HCEJDECIDDM_KDDGNLOPIAE_OFFSET))(AFPEGJNOBDA);
	}

	static ::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + HCEJDECIDDM_ANNJEGKCDHP_OFFSET))(DMBMCPBOMMH);
	}

	static ::System::Void AEOAHNEOHLC()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HCEJDECIDDM_AEOAHNEOHLC_OFFSET))();
	}

	static ::System::Void ECMABIMEPGE(::MoleMole::Battle::Entity* BOFIKMGHDHJ, ::DAIOPBANLIE* HGBGAAKHOFO)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::DAIOPBANLIE*))((::PBYTE)hIl2Cpp + HCEJDECIDDM_ECMABIMEPGE_OFFSET))(BOFIKMGHDHJ, HGBGAAKHOFO);
	}

	static ::System::Void MOLENOOLPHH(::DAIOPBANLIE* FOCIMBOGHMG)
	{
		return ((::System::Void(*)(::DAIOPBANLIE*))((::PBYTE)hIl2Cpp + HCEJDECIDDM_MOLENOOLPHH_OFFSET))(FOCIMBOGHMG);
	}

	::System::Void DBCGEGBBKCF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCEJDECIDDM_DBCGEGBBKCF_OFFSET))(this);
	}

	static ::System::Void JBODFHHDGCB(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + HCEJDECIDDM_JBODFHHDGCB_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean JGJENMFHBGE(::System::UInt32 OLHDGHOFCKA, ::DAIOPBANLIE* AFPEGJNOBDA)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::DAIOPBANLIE*))((::PBYTE)hIl2Cpp + HCEJDECIDDM_JGJENMFHBGE_OFFSET))(OLHDGHOFCKA, AFPEGJNOBDA);
	}
};
