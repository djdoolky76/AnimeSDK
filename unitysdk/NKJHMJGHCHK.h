#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define NKJHMJGHCHK_AFMCJKMOCHO_OFFSET UNITYSDK_OFFSET(0x1201E2B0)
#define NKJHMJGHCHK_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x1201D9D0)
#define NKJHMJGHCHK_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1201E5B0)
#define NKJHMJGHCHK_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x1201E050)
#define NKJHMJGHCHK_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x1201E640)
#define NKJHMJGHCHK_MMABFFCGMJL_OFFSET UNITYSDK_OFFSET(0x1201DD50)
#define NKJHMJGHCHK_ONFJINJKPJO_OFFSET UNITYSDK_OFFSET(0x1201DEF0)
#define NKJHMJGHCHK_UPDATE_OFFSET UNITYSDK_OFFSET(0x1201DB90)
#define NKJHMJGHCHK__CTOR_OFFSET UNITYSDK_OFFSET(0x1201DD00)

inline static constexpr unsigned int NKJHMJGHCHK_TypeDefinitionIndex = 72625;

class NKJHMJGHCHK : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKJHMJGHCHK__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + NKJHMJGHCHK_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKJHMJGHCHK_UPDATE_OFFSET))(this);
	}

	static ::System::Void MMABFFCGMJL(::System::Boolean ADPHHLLHKOG)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + NKJHMJGHCHK_MMABFFCGMJL_OFFSET))(ADPHHLLHKOG);
	}

	static ::System::Void ONFJINJKPJO(::System::Boolean ADPHHLLHKOG)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + NKJHMJGHCHK_ONFJINJKPJO_OFFSET))(ADPHHLLHKOG);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NKJHMJGHCHK_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::System::Void AFMCJKMOCHO(::System::UInt32 HJCGMCBJIIM, ::System::Boolean BHIGGODIAPC)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + NKJHMJGHCHK_AFMCJKMOCHO_OFFSET))(HJCGMCBJIIM, BHIGGODIAPC);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + NKJHMJGHCHK_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKJHMJGHCHK_MKGPILMNMEJ_OFFSET))(this);
	}
};
