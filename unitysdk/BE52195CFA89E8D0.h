#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E1707F8DE9157401.h"

namespace miHoYo::HYG::Performance { class CfgSaveMemory; }

#define BE52195CFA89E8D0_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0xA2E0B70)
#define BE52195CFA89E8D0_BE0943A7ADF7AAAF_OFFSET UNITYSDK_OFFSET(0xA2E0B50)
#define BE52195CFA89E8D0_E0E017132A3AE99D_OFFSET UNITYSDK_OFFSET(0xA2E0A70)
#define BE52195CFA89E8D0_F062A72C76D23DBA_OFFSET UNITYSDK_OFFSET(0xA2E2100)
#define BE52195CFA89E8D0__CTOR_OFFSET UNITYSDK_OFFSET(0xA2E0B60)

inline static constexpr unsigned int BE52195CFA89E8D0_TypeDefinitionIndex = 24485;

class BE52195CFA89E8D0 : public ::E1707F8DE9157401
{
public:
	::miHoYo::HYG::Performance::CfgSaveMemory* A3BB5A6138E141F5; // 0x40

	::System::Void _ctor(::miHoYo::HYG::Performance::CfgSaveMemory* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgSaveMemory*))((::PBYTE)hIl2Cpp + BE52195CFA89E8D0__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void E0E017132A3AE99D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE52195CFA89E8D0_E0E017132A3AE99D_OFFSET))(this);
	}

	::System::Void BE0943A7ADF7AAAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE52195CFA89E8D0_BE0943A7ADF7AAAF_OFFSET))(this);
	}

	::System::Void B7F01CD2DA07EA8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE52195CFA89E8D0_B7F01CD2DA07EA8C_OFFSET))(this);
	}

	::System::Void F062A72C76D23DBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE52195CFA89E8D0_F062A72C76D23DBA_OFFSET))(this);
	}
};
