#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E1707F8DE9157401.h"

namespace miHoYo::HYG::Performance { class CfgPerformanceNode; }
namespace miHoYo::HYG::Performance { class CfgRemoveEntity; }

#define A314E3B9CEB0BC76_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0xB5BE0C0)
#define A314E3B9CEB0BC76_B7F84C153811110C_OFFSET UNITYSDK_OFFSET(0xB5BE3D0)
#define A314E3B9CEB0BC76_BE0943A7ADF7AAAF_OFFSET UNITYSDK_OFFSET(0xB5BE2E0)
#define A314E3B9CEB0BC76_E0E017132A3AE99D_OFFSET UNITYSDK_OFFSET(0xB5BE300)
#define A314E3B9CEB0BC76_E7664751FBD1B55C_OFFSET UNITYSDK_OFFSET(0xB5BE450)
#define A314E3B9CEB0BC76_F062A72C76D23DBA_OFFSET UNITYSDK_OFFSET(0xB5BE2F0)
#define A314E3B9CEB0BC76__CTOR_OFFSET UNITYSDK_OFFSET(0xB5BE3E0)

inline static constexpr unsigned int A314E3B9CEB0BC76_TypeDefinitionIndex = 8062;

class A314E3B9CEB0BC76 : public ::E1707F8DE9157401
{
public:
	::miHoYo::HYG::Performance::CfgRemoveEntity* A3BB5A6138E141F5; // 0x40

	::System::Void _ctor(::miHoYo::HYG::Performance::CfgPerformanceNode* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*))((::PBYTE)hIl2Cpp + A314E3B9CEB0BC76__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void B7F01CD2DA07EA8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A314E3B9CEB0BC76_B7F01CD2DA07EA8C_OFFSET))(this);
	}

	::System::Void BE0943A7ADF7AAAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A314E3B9CEB0BC76_BE0943A7ADF7AAAF_OFFSET))(this);
	}

	::System::Void F062A72C76D23DBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A314E3B9CEB0BC76_F062A72C76D23DBA_OFFSET))(this);
	}

	::System::Void E0E017132A3AE99D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A314E3B9CEB0BC76_E0E017132A3AE99D_OFFSET))(this);
	}

	::System::Void B7F84C153811110C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A314E3B9CEB0BC76_B7F84C153811110C_OFFSET))(this);
	}

	::System::Void E7664751FBD1B55C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A314E3B9CEB0BC76_E7664751FBD1B55C_OFFSET))(this);
	}
};
