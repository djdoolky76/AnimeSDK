#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/RuntimePerformNode.h"

namespace miHoYo::HYG::Performance { class CfgPerformanceNode; }

#define E1707F8DE9157401_A6C3EBE64ED58C53_OFFSET UNITYSDK_OFFSET(0x9ABFFC0)
#define E1707F8DE9157401_A6F4F63C774B0687_OFFSET UNITYSDK_OFFSET(0x9ABFF10)
#define E1707F8DE9157401_B6D7BD3620B4126A_OFFSET UNITYSDK_OFFSET(0x9AC0070)
#define E1707F8DE9157401_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0x9ABFFD0)
#define E1707F8DE9157401_BE0943A7ADF7AAAF_OFFSET UNITYSDK_OFFSET(0x9ABFF00)
#define E1707F8DE9157401_EDF07327B2494ED7_OFFSET UNITYSDK_OFFSET(0x9AC0090)
#define E1707F8DE9157401__CTOR_OFFSET UNITYSDK_OFFSET(0x9AC0080)

inline static constexpr unsigned int E1707F8DE9157401_TypeDefinitionIndex = 2293;

class E1707F8DE9157401 : public ::miHoYo::HYG::Performance::RuntimePerformNode
{
public:
	::System::Void _ctor(::miHoYo::HYG::Performance::CfgPerformanceNode* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*))((::PBYTE)hIl2Cpp + E1707F8DE9157401__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void BE0943A7ADF7AAAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1707F8DE9157401_BE0943A7ADF7AAAF_OFFSET))(this);
	}

	::System::Void A6F4F63C774B0687()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1707F8DE9157401_A6F4F63C774B0687_OFFSET))(this);
	}

	::System::Void A6C3EBE64ED58C53()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1707F8DE9157401_A6C3EBE64ED58C53_OFFSET))(this);
	}

	::System::Void B7F01CD2DA07EA8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1707F8DE9157401_B7F01CD2DA07EA8C_OFFSET))(this);
	}

	::System::Void B6D7BD3620B4126A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1707F8DE9157401_B6D7BD3620B4126A_OFFSET))(this);
	}

	::System::Void EDF07327B2494ED7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1707F8DE9157401_EDF07327B2494ED7_OFFSET))(this);
	}
};
