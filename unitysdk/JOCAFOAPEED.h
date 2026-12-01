#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DENGIHBJLDA.h"
#include "unitysdk/JOCAFOAPEED_PFOIMLBCLIL.h"
#include "unitysdk/NDJOJFEBDBM.h"

class DIEIPDIKCHK;
class GKNBGEOBAAB;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityRunState; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JOCAFOAPEED_AKAFPOOHCOM_OFFSET UNITYSDK_OFFSET(0x1829A250)
#define JOCAFOAPEED_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x18299CB0)
#define JOCAFOAPEED_CBIKMCPBKFK_OFFSET UNITYSDK_OFFSET(0x18299610)
#define JOCAFOAPEED_CFEMCKDOIEH_OFFSET UNITYSDK_OFFSET(0x182998A0)
#define JOCAFOAPEED_CFIEJJCBNCJ_OFFSET UNITYSDK_OFFSET(0x1829A5B0)
#define JOCAFOAPEED_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x18298820)
#define JOCAFOAPEED_DILMEHCACPC_OFFSET UNITYSDK_OFFSET(0x1829AB60)
#define JOCAFOAPEED_EDEKIECLPFE_OFFSET UNITYSDK_OFFSET(0x18299D20)
#define JOCAFOAPEED_EFJPNELPJCG_OFFSET UNITYSDK_OFFSET(0x1829A2E0)
#define JOCAFOAPEED_ENPCPPLODDN_OFFSET UNITYSDK_OFFSET(0x18299B80)
#define JOCAFOAPEED_GENBFHFMEGM_OFFSET UNITYSDK_OFFSET(0x182991D0)
#define JOCAFOAPEED_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x18299930)
#define JOCAFOAPEED_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x182999C0)
#define JOCAFOAPEED_JPIOGHEOBAM_OFFSET UNITYSDK_OFFSET(0x18299E10)
#define JOCAFOAPEED_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x18298FC0)
#define JOCAFOAPEED_KKOMKOHJBJO_OFFSET UNITYSDK_OFFSET(0x18298ED0)
#define JOCAFOAPEED_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x18298D30)
#define JOCAFOAPEED_LGOPLBPNJJJ_OFFSET UNITYSDK_OFFSET(0x1829A860)
#define JOCAFOAPEED_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x18299C20)
#define JOCAFOAPEED_NAFDEPPHOHI_OFFSET UNITYSDK_OFFSET(0x1829AA90)
#define JOCAFOAPEED_PIHEPIAJPIG_OFFSET UNITYSDK_OFFSET(0x18298F40)
#define JOCAFOAPEED_UPDATE_OFFSET UNITYSDK_OFFSET(0x18298BC0)
#define JOCAFOAPEED_WAITFORFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x18298A50)
#define JOCAFOAPEED__CCTOR_OFFSET UNITYSDK_OFFSET(0x18298EC0)
#define JOCAFOAPEED__CTOR_OFFSET UNITYSDK_OFFSET(0x18298E70)

inline static constexpr unsigned int JOCAFOAPEED_TypeDefinitionIndex = 56540;

class JOCAFOAPEED : public ::NDJOJFEBDBM
{
public:
	static ::JOCAFOAPEED_PFOIMLBCLIL* StaticGet_BJKIDOFIIHD()
	{
		return (::JOCAFOAPEED_PFOIMLBCLIL*)Il2CppClass::FromTypeDefinitionIndex(JOCAFOAPEED_TypeDefinitionIndex)->GetStaticField(0xD970);
	}
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOCAFOAPEED__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JOCAFOAPEED__CCTOR_OFFSET))();
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + JOCAFOAPEED_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void WaitForFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOCAFOAPEED_WAITFORFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOCAFOAPEED_UPDATE_OFFSET))(this);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOCAFOAPEED_LATEUPDATE_OFFSET))(this);
	}

	static ::System::Void KKOMKOHJBJO(::GKNBGEOBAAB* NNPFCKGIJEN, ::System::Boolean OHICFDFDMME, ::MoleMole::Config::ConfigEntityRunState* LLAOEBGFAHG)
	{
		return ((::System::Void(*)(::GKNBGEOBAAB*, ::System::Boolean, ::MoleMole::Config::ConfigEntityRunState*))((::PBYTE)hIl2Cpp + JOCAFOAPEED_KKOMKOHJBJO_OFFSET))(NNPFCKGIJEN, OHICFDFDMME, LLAOEBGFAHG);
	}

	static ::System::Void PIHEPIAJPIG(::GKNBGEOBAAB* NNPFCKGIJEN)
	{
		return ((::System::Void(*)(::GKNBGEOBAAB*))((::PBYTE)hIl2Cpp + JOCAFOAPEED_PIHEPIAJPIG_OFFSET))(NNPFCKGIJEN);
	}

	::System::Void CFEMCKDOIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOCAFOAPEED_CFEMCKDOIEH_OFFSET))(this);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + JOCAFOAPEED_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JOCAFOAPEED_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::System::Void ENPCPPLODDN(::GKNBGEOBAAB* NNPFCKGIJEN)
	{
		return ((::System::Void(*)(::GKNBGEOBAAB*))((::PBYTE)hIl2Cpp + JOCAFOAPEED_ENPCPPLODDN_OFFSET))(NNPFCKGIJEN);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOCAFOAPEED_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::System::Void GENBFHFMEGM(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JOCAFOAPEED_GENBFHFMEGM_OFFSET))(GKLLGGAELNG);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + JOCAFOAPEED_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}

	static ::System::Void KBMCCJFGBFI(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JOCAFOAPEED_KBMCCJFGBFI_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void CBIKMCPBKFK(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JOCAFOAPEED_CBIKMCPBKFK_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void JPIOGHEOBAM(::GKNBGEOBAAB* NNPFCKGIJEN, ::NPMDJLIFFLE* OFBIHBJCLGD, ::DENGIHBJLDA& FOONGOIJFEL, ::System::Single& GCBIOGDEPPK)
	{
		return ((::System::Void(*)(::GKNBGEOBAAB*, ::NPMDJLIFFLE*, ::DENGIHBJLDA&, ::System::Single&))((::PBYTE)hIl2Cpp + JOCAFOAPEED_JPIOGHEOBAM_OFFSET))(NNPFCKGIJEN, OFBIHBJCLGD, FOONGOIJFEL, GCBIOGDEPPK);
	}

	::System::Void AKAFPOOHCOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOCAFOAPEED_AKAFPOOHCOM_OFFSET))(this);
	}

	static ::System::Void EFJPNELPJCG(::System::Single JIFKLPMPILA, ::GKNBGEOBAAB* NNPFCKGIJEN)
	{
		return ((::System::Void(*)(::System::Single, ::GKNBGEOBAAB*))((::PBYTE)hIl2Cpp + JOCAFOAPEED_EFJPNELPJCG_OFFSET))(JIFKLPMPILA, NNPFCKGIJEN);
	}

	static ::System::Single CFIEJJCBNCJ(::System::Collections::Generic::List_1<::System::Int32>* NICKMAONAHA, ::System::Single KEBKGBCAFJO, ::GKNBGEOBAAB* NNPFCKGIJEN)
	{
		return ((::System::Single(*)(::System::Collections::Generic::List_1<::System::Int32>*, ::System::Single, ::GKNBGEOBAAB*))((::PBYTE)hIl2Cpp + JOCAFOAPEED_CFIEJJCBNCJ_OFFSET))(NICKMAONAHA, KEBKGBCAFJO, NNPFCKGIJEN);
	}

	static ::System::String* EDEKIECLPFE(::GKNBGEOBAAB* BMGLPMBENCO)
	{
		return ((::System::String*(*)(::GKNBGEOBAAB*))((::PBYTE)hIl2Cpp + JOCAFOAPEED_EDEKIECLPFE_OFFSET))(BMGLPMBENCO);
	}

	static ::System::Void LGOPLBPNJJJ(::GKNBGEOBAAB* NNPFCKGIJEN)
	{
		return ((::System::Void(*)(::GKNBGEOBAAB*))((::PBYTE)hIl2Cpp + JOCAFOAPEED_LGOPLBPNJJJ_OFFSET))(NNPFCKGIJEN);
	}

	static ::System::Void NAFDEPPHOHI(::GKNBGEOBAAB* NNPFCKGIJEN, ::NPMDJLIFFLE* OFBIHBJCLGD)
	{
		return ((::System::Void(*)(::GKNBGEOBAAB*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + JOCAFOAPEED_NAFDEPPHOHI_OFFSET))(NNPFCKGIJEN, OFBIHBJCLGD);
	}

	static ::System::Void DILMEHCACPC(::NPMDJLIFFLE* OFBIHBJCLGD, ::GKNBGEOBAAB* NNPFCKGIJEN, ::DIEIPDIKCHK* PIBHLGONJNE)
	{
		return ((::System::Void(*)(::NPMDJLIFFLE*, ::GKNBGEOBAAB*, ::DIEIPDIKCHK*))((::PBYTE)hIl2Cpp + JOCAFOAPEED_DILMEHCACPC_OFFSET))(OFBIHBJCLGD, NNPFCKGIJEN, PIBHLGONJNE);
	}
};
