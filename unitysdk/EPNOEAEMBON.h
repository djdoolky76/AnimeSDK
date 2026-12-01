#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class KJBPJDFFCHG;
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace UnityEngine { class Camera; }

#define EPNOEAEMBON_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x1BAE76E0)
#define EPNOEAEMBON_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x1BAE6010)
#define EPNOEAEMBON_DBCGEGBBKCF_OFFSET UNITYSDK_OFFSET(0x1BAE7A50)
#define EPNOEAEMBON_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1BAE7650)
#define EPNOEAEMBON_JADIMDPCEON_OFFSET UNITYSDK_OFFSET(0x1BAE6B30)
#define EPNOEAEMBON_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x1BAE63E0)
#define EPNOEAEMBON_LBDIDKKNEHO_OFFSET UNITYSDK_OFFSET(0x1BAE7260)
#define EPNOEAEMBON_POSTLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1BAE6220)
#define EPNOEAEMBON__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAE6390)

inline static constexpr unsigned int EPNOEAEMBON_TypeDefinitionIndex = 44391;

class EPNOEAEMBON : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPNOEAEMBON__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + EPNOEAEMBON_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void PostLateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPNOEAEMBON_POSTLATEUPDATE_OFFSET))(this);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EPNOEAEMBON_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::System::Single LBDIDKKNEHO(::UnityEngine::Camera* INEDJHMBJOH, ::KJBPJDFFCHG* JHOENMBHNBL)
	{
		return ((::System::Single(*)(::UnityEngine::Camera*, ::KJBPJDFFCHG*))((::PBYTE)hIl2Cpp + EPNOEAEMBON_LBDIDKKNEHO_OFFSET))(INEDJHMBJOH, JHOENMBHNBL);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + EPNOEAEMBON_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + EPNOEAEMBON_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}

	::System::Void DBCGEGBBKCF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPNOEAEMBON_DBCGEGBBKCF_OFFSET))(this);
	}

	static ::System::Void JADIMDPCEON(::KJBPJDFFCHG* JHOENMBHNBL)
	{
		return ((::System::Void(*)(::KJBPJDFFCHG*))((::PBYTE)hIl2Cpp + EPNOEAEMBON_JADIMDPCEON_OFFSET))(JHOENMBHNBL);
	}
};
