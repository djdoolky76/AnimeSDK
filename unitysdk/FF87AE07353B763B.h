#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E1707F8DE9157401.h"

namespace miHoYo::HYG::Performance { class CfgRemoveValueFromMemoryMap; }

#define FF87AE07353B763B_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0xC837070)
#define FF87AE07353B763B_BE0943A7ADF7AAAF_OFFSET UNITYSDK_OFFSET(0xC836F80)
#define FF87AE07353B763B_E0E017132A3AE99D_OFFSET UNITYSDK_OFFSET(0xC836F90)
#define FF87AE07353B763B_F062A72C76D23DBA_OFFSET UNITYSDK_OFFSET(0xC837060)
#define FF87AE07353B763B__CTOR_OFFSET UNITYSDK_OFFSET(0xC836F70)

inline static constexpr unsigned int FF87AE07353B763B_TypeDefinitionIndex = 14488;

class FF87AE07353B763B : public ::E1707F8DE9157401
{
public:
	::miHoYo::HYG::Performance::CfgRemoveValueFromMemoryMap* A3BB5A6138E141F5; // 0x40

	::System::Void _ctor(::miHoYo::HYG::Performance::CfgRemoveValueFromMemoryMap* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgRemoveValueFromMemoryMap*))((::PBYTE)hIl2Cpp + FF87AE07353B763B__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void BE0943A7ADF7AAAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF87AE07353B763B_BE0943A7ADF7AAAF_OFFSET))(this);
	}

	::System::Void E0E017132A3AE99D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF87AE07353B763B_E0E017132A3AE99D_OFFSET))(this);
	}

	::System::Void F062A72C76D23DBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF87AE07353B763B_F062A72C76D23DBA_OFFSET))(this);
	}

	::System::Void B7F01CD2DA07EA8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF87AE07353B763B_B7F01CD2DA07EA8C_OFFSET))(this);
	}
};
