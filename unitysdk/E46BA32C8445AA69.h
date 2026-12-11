#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/ProcessNode.h"

namespace miHoYo::HYG::Performance { class CfgFirstGainDialogs; }

#define E46BA32C8445AA69_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0xBEB09A0)
#define E46BA32C8445AA69_BE0943A7ADF7AAAF_OFFSET UNITYSDK_OFFSET(0xBEB0F00)
#define E46BA32C8445AA69_E0E017132A3AE99D_OFFSET UNITYSDK_OFFSET(0xBEB0E30)
#define E46BA32C8445AA69_F062A72C76D23DBA_OFFSET UNITYSDK_OFFSET(0xBEB0F10)
#define E46BA32C8445AA69__CTOR_OFFSET UNITYSDK_OFFSET(0xBEB0E20)

inline static constexpr unsigned int E46BA32C8445AA69_TypeDefinitionIndex = 11055;

class E46BA32C8445AA69 : public ::miHoYo::HYG::Performance::ProcessNode
{
public:
	::miHoYo::HYG::Performance::CfgFirstGainDialogs* A3BB5A6138E141F5; // 0x40

	::System::Void _ctor(::miHoYo::HYG::Performance::CfgFirstGainDialogs* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgFirstGainDialogs*))((::PBYTE)hIl2Cpp + E46BA32C8445AA69__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void B7F01CD2DA07EA8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E46BA32C8445AA69_B7F01CD2DA07EA8C_OFFSET))(this);
	}

	::System::Void E0E017132A3AE99D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E46BA32C8445AA69_E0E017132A3AE99D_OFFSET))(this);
	}

	::System::Void BE0943A7ADF7AAAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E46BA32C8445AA69_BE0943A7ADF7AAAF_OFFSET))(this);
	}

	::System::Void F062A72C76D23DBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E46BA32C8445AA69_F062A72C76D23DBA_OFFSET))(this);
	}
};
