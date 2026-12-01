#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define GFJCFCBKFDA_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x13A087D0)
#define GFJCFCBKFDA_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x13A081C0)
#define GFJCFCBKFDA_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x13A08740)
#define GFJCFCBKFDA_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x13A08390)
#define GFJCFCBKFDA__CTOR_OFFSET UNITYSDK_OFFSET(0x13A08340)

inline static constexpr unsigned int GFJCFCBKFDA_TypeDefinitionIndex = 60543;

class GFJCFCBKFDA : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFJCFCBKFDA__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GFJCFCBKFDA_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + GFJCFCBKFDA_NCHMFOGDCLG_OFFSET))(this, DMBMCPBOMMH);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GFJCFCBKFDA_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + GFJCFCBKFDA_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}
};
