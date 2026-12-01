#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define JHFKIIFPPGD_ABGBNFCEHHI_OFFSET UNITYSDK_OFFSET(0x1C91C0F0)
#define JHFKIIFPPGD_ACBCIJBKMFP_OFFSET UNITYSDK_OFFSET(0x1C91D170)
#define JHFKIIFPPGD_AKAFPOOHCOM_OFFSET UNITYSDK_OFFSET(0x1C91BE80)
#define JHFKIIFPPGD_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x1C91C460)
#define JHFKIIFPPGD_BOLGDGGFIFF_OFFSET UNITYSDK_OFFSET(0x1C91C7B0)
#define JHFKIIFPPGD_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x1C91B970)
#define JHFKIIFPPGD_FIMLNIHHJNN_OFFSET UNITYSDK_OFFSET(0x1C91BF10)
#define JHFKIIFPPGD_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1C91C340)
#define JHFKIIFPPGD_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x1C91CA20)
#define JHFKIIFPPGD_JLAGMAEOINM_OFFSET UNITYSDK_OFFSET(0x1C91C970)
#define JHFKIIFPPGD_OFGAFDEJOPG_OFFSET UNITYSDK_OFFSET(0x1C91C3D0)
#define JHFKIIFPPGD_OOJFAGKDGMJ_OFFSET UNITYSDK_OFFSET(0x1C91D040)
#define JHFKIIFPPGD_WAITFORFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1C91BCF0)
#define JHFKIIFPPGD__CTOR_OFFSET UNITYSDK_OFFSET(0x1C91BE30)

inline static constexpr unsigned int JHFKIIFPPGD_TypeDefinitionIndex = 63345;

class JHFKIIFPPGD : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFKIIFPPGD__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + JHFKIIFPPGD_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void WaitForFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFKIIFPPGD_WAITFORFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void AKAFPOOHCOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFKIIFPPGD_AKAFPOOHCOM_OFFSET))(this);
	}

	static ::System::Boolean FIMLNIHHJNN()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + JHFKIIFPPGD_FIMLNIHHJNN_OFFSET))();
	}

	static ::System::Void ABGBNFCEHHI(::NPMDJLIFFLE* OFBIHBJCLGD, ::System::Boolean JOCCGBOCPEA)
	{
		return ((::System::Void(*)(::NPMDJLIFFLE*, ::System::Boolean))((::PBYTE)hIl2Cpp + JHFKIIFPPGD_ABGBNFCEHHI_OFFSET))(OFBIHBJCLGD, JOCCGBOCPEA);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + JHFKIIFPPGD_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void OFGAFDEJOPG(::System::Int32 OJOFHKBFGGH)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + JHFKIIFPPGD_OFGAFDEJOPG_OFFSET))(OJOFHKBFGGH);
	}

	static ::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + JHFKIIFPPGD_ANNJEGKCDHP_OFFSET))(DMBMCPBOMMH);
	}

	static ::System::Void BOLGDGGFIFF(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + JHFKIIFPPGD_BOLGDGGFIFF_OFFSET))(DMBMCPBOMMH);
	}

	static ::System::Void JLAGMAEOINM(::System::Int32 OJOFHKBFGGH)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + JHFKIIFPPGD_JLAGMAEOINM_OFFSET))(OJOFHKBFGGH);
	}

	static ::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + JHFKIIFPPGD_JAOHJCHNKDE_OFFSET))(HJCGMCBJIIM);
	}

	static ::System::Void OOJFAGKDGMJ(::System::Boolean GBKFBFNDLCL, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::System::Boolean, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JHFKIIFPPGD_OOJFAGKDGMJ_OFFSET))(GBKFBFNDLCL, GKLLGGAELNG);
	}

	static ::System::Void ACBCIJBKMFP(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + JHFKIIFPPGD_ACBCIJBKMFP_OFFSET))(HJCGMCBJIIM);
	}
};
