#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class OFJLCHPPHMH;
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define PADJPNGFLHP_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x15054FF0)
#define PADJPNGFLHP_DBJCNAIDHMH_OFFSET UNITYSDK_OFFSET(0x150554B0)
#define PADJPNGFLHP_DKIGPBJDGGL_OFFSET UNITYSDK_OFFSET(0x15055390)
#define PADJPNGFLHP_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x15055AC0)
#define PADJPNGFLHP_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x15055600)
#define PADJPNGFLHP_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x15055420)
#define PADJPNGFLHP_UPDATE_OFFSET UNITYSDK_OFFSET(0x150551D0)
#define PADJPNGFLHP__CTOR_OFFSET UNITYSDK_OFFSET(0x15055340)

inline static constexpr unsigned int PADJPNGFLHP_TypeDefinitionIndex = 67525;

class PADJPNGFLHP : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PADJPNGFLHP__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + PADJPNGFLHP_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PADJPNGFLHP_UPDATE_OFFSET))(this);
	}

	static ::System::Void DKIGPBJDGGL(::OFJLCHPPHMH* PENPBBGJILK)
	{
		return ((::System::Void(*)(::OFJLCHPPHMH*))((::PBYTE)hIl2Cpp + PADJPNGFLHP_DKIGPBJDGGL_OFFSET))(PENPBBGJILK);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PADJPNGFLHP_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::System::Void DBJCNAIDHMH(::OFJLCHPPHMH* PENPBBGJILK)
	{
		return ((::System::Void(*)(::OFJLCHPPHMH*))((::PBYTE)hIl2Cpp + PADJPNGFLHP_DBJCNAIDHMH_OFFSET))(PENPBBGJILK);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PADJPNGFLHP_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + PADJPNGFLHP_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}
};
