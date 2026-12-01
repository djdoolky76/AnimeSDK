#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class GMLFLFANBOK;
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define HNOCOFDNHGP_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x11B8B1D0)
#define HNOCOFDNHGP_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x11B8AFA0)
#define HNOCOFDNHGP_IDEFAKJNNHK_OFFSET UNITYSDK_OFFSET(0x11B8BBB0)
#define HNOCOFDNHGP_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x11B8BB20)
#define HNOCOFDNHGP_IHECNOLOMDC_OFFSET UNITYSDK_OFFSET(0x11B8BA10)
#define HNOCOFDNHGP_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x11B8B3E0)
#define HNOCOFDNHGP_NPMHJOPKGCN_OFFSET UNITYSDK_OFFSET(0x11B8B610)
#define HNOCOFDNHGP__CTOR_OFFSET UNITYSDK_OFFSET(0x11B8B180)

inline static constexpr unsigned int HNOCOFDNHGP_TypeDefinitionIndex = 45815;

class HNOCOFDNHGP : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNOCOFDNHGP__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + HNOCOFDNHGP_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + HNOCOFDNHGP_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HNOCOFDNHGP_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::System::Void NPMHJOPKGCN(::GMLFLFANBOK* KFFKBDFNEEI)
	{
		return ((::System::Void(*)(::GMLFLFANBOK*))((::PBYTE)hIl2Cpp + HNOCOFDNHGP_NPMHJOPKGCN_OFFSET))(KFFKBDFNEEI);
	}

	static ::System::Single IHECNOLOMDC(::GMLFLFANBOK* MFKLEKCEBDE)
	{
		return ((::System::Single(*)(::GMLFLFANBOK*))((::PBYTE)hIl2Cpp + HNOCOFDNHGP_IHECNOLOMDC_OFFSET))(MFKLEKCEBDE);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + HNOCOFDNHGP_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void IDEFAKJNNHK(::GMLFLFANBOK* MFKLEKCEBDE, ::System::Single PINOEPMCMDB)
	{
		return ((::System::Void(*)(::GMLFLFANBOK*, ::System::Single))((::PBYTE)hIl2Cpp + HNOCOFDNHGP_IDEFAKJNNHK_OFFSET))(MFKLEKCEBDE, PINOEPMCMDB);
	}
};
