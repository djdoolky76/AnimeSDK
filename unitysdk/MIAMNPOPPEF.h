#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class BOFFLNEDACI;
class IAFMCKJOCHG;
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define MIAMNPOPPEF_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x10822A40)
#define MIAMNPOPPEF_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x10822850)
#define MIAMNPOPPEF_GJNOMCMABJJ_OFFSET UNITYSDK_OFFSET(0x10822DF0)
#define MIAMNPOPPEF_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x10822D60)
#define MIAMNPOPPEF_MICPOEBCJCJ_OFFSET UNITYSDK_OFFSET(0x10822EB0)
#define MIAMNPOPPEF__CTOR_OFFSET UNITYSDK_OFFSET(0x108229F0)

inline static constexpr unsigned int MIAMNPOPPEF_TypeDefinitionIndex = 71511;

class MIAMNPOPPEF : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* KPJFOOEJENN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIAMNPOPPEF__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + MIAMNPOPPEF_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	static ::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + MIAMNPOPPEF_ANNJEGKCDHP_OFFSET))(GKLLGGAELNG);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + MIAMNPOPPEF_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void GJNOMCMABJJ(::IAFMCKJOCHG* MDGNKOIMIDJ, ::BOFFLNEDACI* LJJLMLEKODD)
	{
		return ((::System::Void(*)(::IAFMCKJOCHG*, ::BOFFLNEDACI*))((::PBYTE)hIl2Cpp + MIAMNPOPPEF_GJNOMCMABJJ_OFFSET))(MDGNKOIMIDJ, LJJLMLEKODD);
	}

	static ::System::Void MICPOEBCJCJ(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIAMNPOPPEF_MICPOEBCJCJ_OFFSET))(HJCGMCBJIIM);
	}
};
