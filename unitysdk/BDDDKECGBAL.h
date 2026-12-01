#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define BDDDKECGBAL_AGFMIIBPBML_OFFSET UNITYSDK_OFFSET(0x13FE7210)
#define BDDDKECGBAL_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x13FE7170)
#define BDDDKECGBAL_CFEMCKDOIEH_OFFSET UNITYSDK_OFFSET(0x13FE78C0)
#define BDDDKECGBAL_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x13FE6930)
#define BDDDKECGBAL_EAIEGICEKCB_OFFSET UNITYSDK_OFFSET(0x13FE73F0)
#define BDDDKECGBAL_GNANBLALFNO_OFFSET UNITYSDK_OFFSET(0x13FE6F70)
#define BDDDKECGBAL_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x13FE70E0)
#define BDDDKECGBAL_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x13FE7730)
#define BDDDKECGBAL_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x13FE6C00)
#define BDDDKECGBAL_NAFDEPPHOHI_OFFSET UNITYSDK_OFFSET(0x13FE6DC0)
#define BDDDKECGBAL_OAHHHNILMDJ_OFFSET UNITYSDK_OFFSET(0x13FE7550)
#define BDDDKECGBAL__CTOR_OFFSET UNITYSDK_OFFSET(0x13FE6D70)

inline static constexpr unsigned int BDDDKECGBAL_TypeDefinitionIndex = 41873;

class BDDDKECGBAL : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDDDKECGBAL__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + BDDDKECGBAL_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDDDKECGBAL_LATEUPDATE_OFFSET))(this);
	}

	static ::System::Void NAFDEPPHOHI(::System::Boolean KDHDBHDKFAK, ::UnityEngine::Vector2 KDILMCMGANB, ::System::Single MKOGPMPOJNC, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::System::Boolean, ::UnityEngine::Vector2, ::System::Single, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BDDDKECGBAL_NAFDEPPHOHI_OFFSET))(KDHDBHDKFAK, KDILMCMGANB, MKOGPMPOJNC, GKLLGGAELNG);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + BDDDKECGBAL_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + BDDDKECGBAL_ANNJEGKCDHP_OFFSET))(DMBMCPBOMMH);
	}

	static ::System::Void EAIEGICEKCB(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BDDDKECGBAL_EAIEGICEKCB_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void OAHHHNILMDJ(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BDDDKECGBAL_OAHHHNILMDJ_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + BDDDKECGBAL_JAOHJCHNKDE_OFFSET))(HJCGMCBJIIM);
	}

	static ::System::Void GNANBLALFNO(::System::Boolean AHELPFAGLCP, ::System::Single NKDMGMNMMIC, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Single, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BDDDKECGBAL_GNANBLALFNO_OFFSET))(AHELPFAGLCP, NKDMGMNMMIC, GKLLGGAELNG);
	}

	::System::Void CFEMCKDOIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDDDKECGBAL_CFEMCKDOIEH_OFFSET))(this);
	}

	static ::System::Void AGFMIIBPBML(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BDDDKECGBAL_AGFMIIBPBML_OFFSET))(GKLLGGAELNG);
	}
};
