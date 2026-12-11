#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/ProcessNode.h"

namespace miHoYo::HYG::Performance { class CfgDialogsSelector; }

#define E2158EE5FA5BF21C_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0xB98A3F0)
#define E2158EE5FA5BF21C_B7F84C153811110C_OFFSET UNITYSDK_OFFSET(0xB98A9B0)
#define E2158EE5FA5BF21C_BE0943A7ADF7AAAF_OFFSET UNITYSDK_OFFSET(0xB98A9A0)
#define E2158EE5FA5BF21C_E0E017132A3AE99D_OFFSET UNITYSDK_OFFSET(0xB98A9C0)
#define E2158EE5FA5BF21C_E7664751FBD1B55C_OFFSET UNITYSDK_OFFSET(0xB98AB20)
#define E2158EE5FA5BF21C_F062A72C76D23DBA_OFFSET UNITYSDK_OFFSET(0xB98AB10)
#define E2158EE5FA5BF21C__CTOR_OFFSET UNITYSDK_OFFSET(0xB98AB00)

inline static constexpr unsigned int E2158EE5FA5BF21C_TypeDefinitionIndex = 960;

class E2158EE5FA5BF21C : public ::miHoYo::HYG::Performance::ProcessNode
{
public:
	::miHoYo::HYG::Performance::CfgDialogsSelector* A3BB5A6138E141F5; // 0x40
	::System::Int32 B9A20C1F502F0F54; // 0x48

	::System::Void _ctor(::miHoYo::HYG::Performance::CfgDialogsSelector* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgDialogsSelector*))((::PBYTE)hIl2Cpp + E2158EE5FA5BF21C__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void B7F01CD2DA07EA8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2158EE5FA5BF21C_B7F01CD2DA07EA8C_OFFSET))(this);
	}

	::System::Void BE0943A7ADF7AAAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2158EE5FA5BF21C_BE0943A7ADF7AAAF_OFFSET))(this);
	}

	::System::Void B7F84C153811110C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2158EE5FA5BF21C_B7F84C153811110C_OFFSET))(this);
	}

	::System::Void E0E017132A3AE99D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2158EE5FA5BF21C_E0E017132A3AE99D_OFFSET))(this);
	}

	::System::Void F062A72C76D23DBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2158EE5FA5BF21C_F062A72C76D23DBA_OFFSET))(this);
	}

	::System::Void E7664751FBD1B55C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2158EE5FA5BF21C_E7664751FBD1B55C_OFFSET))(this);
	}
};
