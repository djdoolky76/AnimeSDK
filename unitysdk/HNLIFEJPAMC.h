#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class FELPMCOAMFH;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define HNLIFEJPAMC_ABHNKDOFKKD_OFFSET UNITYSDK_OFFSET(0x1697EB10)
#define HNLIFEJPAMC_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x1697F090)
#define HNLIFEJPAMC_BAGAANMCBFG_OFFSET UNITYSDK_OFFSET(0x1697BF40)
#define HNLIFEJPAMC_CFEMCKDOIEH_OFFSET UNITYSDK_OFFSET(0x1697F140)
#define HNLIFEJPAMC_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x1697BB50)
#define HNLIFEJPAMC_IAKHNABIDAB_OFFSET UNITYSDK_OFFSET(0x1697C3E0)
#define HNLIFEJPAMC_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1697D610)
#define HNLIFEJPAMC_IMAIPFMEKBD_OFFSET UNITYSDK_OFFSET(0x1697EC80)
#define HNLIFEJPAMC_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x1697ED30)
#define HNLIFEJPAMC_JCJLCNDNMPL_OFFSET UNITYSDK_OFFSET(0x1697D2A0)
#define HNLIFEJPAMC_KJIJBOBJEJL_OFFSET UNITYSDK_OFFSET(0x1697CF80)
#define HNLIFEJPAMC_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1697BD80)
#define HNLIFEJPAMC_LBJBDAEDEAO_OFFSET UNITYSDK_OFFSET(0x1697E9E0)
#define HNLIFEJPAMC_NMPAANHBOGE_OFFSET UNITYSDK_OFFSET(0x1697D6A0)
#define HNLIFEJPAMC_OAHHHNILMDJ_OFFSET UNITYSDK_OFFSET(0x1697C0C0)
#define HNLIFEJPAMC_OPGDJMHKLFJ_OFFSET UNITYSDK_OFFSET(0x1697DED0)
#define HNLIFEJPAMC_PJFKPAMEIDM_OFFSET UNITYSDK_OFFSET(0x1697DF10)
#define HNLIFEJPAMC_PLHMPIPJEGK_OFFSET UNITYSDK_OFFSET(0x1697C980)
#define HNLIFEJPAMC__CTOR_OFFSET UNITYSDK_OFFSET(0x1697BEF0)

inline static constexpr unsigned int HNLIFEJPAMC_TypeDefinitionIndex = 63064;

class HNLIFEJPAMC : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNLIFEJPAMC__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + HNLIFEJPAMC_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNLIFEJPAMC_LATEUPDATE_OFFSET))(this);
	}

	static ::System::Void BAGAANMCBFG(::FELPMCOAMFH* MOJGPMMJFHJ, ::System::String* CDOMDFIAEAB, ::System::Collections::Generic::List_1<::System::String*>* GHAFEHGHIAG)
	{
		return ((::System::Void(*)(::FELPMCOAMFH*, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + HNLIFEJPAMC_BAGAANMCBFG_OFFSET))(MOJGPMMJFHJ, CDOMDFIAEAB, GHAFEHGHIAG);
	}

	static ::System::Void OAHHHNILMDJ(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HNLIFEJPAMC_OAHHHNILMDJ_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void IAKHNABIDAB(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HNLIFEJPAMC_IAKHNABIDAB_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void PLHMPIPJEGK(::UnityEngine::Transform* FLMBHOFPEPN, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HNLIFEJPAMC_PLHMPIPJEGK_OFFSET))(FLMBHOFPEPN, GKLLGGAELNG);
	}

	static ::System::Void KJIJBOBJEJL(::FELPMCOAMFH*& MOJGPMMJFHJ, ::System::Collections::Generic::List_1<::System::String*>*& GHAFEHGHIAG)
	{
		return ((::System::Void(*)(::FELPMCOAMFH*&, ::System::Collections::Generic::List_1<::System::String*>*&))((::PBYTE)hIl2Cpp + HNLIFEJPAMC_KJIJBOBJEJL_OFFSET))(MOJGPMMJFHJ, GHAFEHGHIAG);
	}

	static ::System::Single JCJLCNDNMPL(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Single(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HNLIFEJPAMC_JCJLCNDNMPL_OFFSET))(GKLLGGAELNG);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + HNLIFEJPAMC_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void NMPAANHBOGE(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HNLIFEJPAMC_NMPAANHBOGE_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void OPGDJMHKLFJ(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HNLIFEJPAMC_OPGDJMHKLFJ_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void PJFKPAMEIDM(::FELPMCOAMFH* MOJGPMMJFHJ)
	{
		return ((::System::Void(*)(::FELPMCOAMFH*))((::PBYTE)hIl2Cpp + HNLIFEJPAMC_PJFKPAMEIDM_OFFSET))(MOJGPMMJFHJ);
	}

	static ::System::Single LBJBDAEDEAO(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Single(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HNLIFEJPAMC_LBJBDAEDEAO_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void ABHNKDOFKKD(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HNLIFEJPAMC_ABHNKDOFKKD_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void IMAIPFMEKBD(::FELPMCOAMFH* MOJGPMMJFHJ, ::System::String* CDOMDFIAEAB, ::System::Collections::Generic::List_1<::System::String*>* GHAFEHGHIAG)
	{
		return ((::System::Void(*)(::FELPMCOAMFH*, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + HNLIFEJPAMC_IMAIPFMEKBD_OFFSET))(MOJGPMMJFHJ, CDOMDFIAEAB, GHAFEHGHIAG);
	}

	static ::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + HNLIFEJPAMC_JAOHJCHNKDE_OFFSET))(HJCGMCBJIIM);
	}

	static ::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + HNLIFEJPAMC_ANNJEGKCDHP_OFFSET))(DMBMCPBOMMH);
	}

	::System::Void CFEMCKDOIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNLIFEJPAMC_CFEMCKDOIEH_OFFSET))(this);
	}
};
