#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/ProcessNode.h"

class BA16E4AB8B9FB705;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Performance { class CfgDynamicChoices; }
namespace miHoYo::HYG::Performance { class CfgPerformanceNode; }

#define B9DEEF70547521D3_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0xD37C080)
#define B9DEEF70547521D3_B7F84C153811110C_OFFSET UNITYSDK_OFFSET(0xD37CB90)
#define B9DEEF70547521D3_BE0943A7ADF7AAAF_OFFSET UNITYSDK_OFFSET(0xD37C070)
#define B9DEEF70547521D3_E7664751FBD1B55C_OFFSET UNITYSDK_OFFSET(0xD37CBA0)
#define B9DEEF70547521D3__CTOR_OFFSET UNITYSDK_OFFSET(0xD37BF80)

inline static constexpr unsigned int B9DEEF70547521D3_TypeDefinitionIndex = 18217;

class B9DEEF70547521D3 : public ::miHoYo::HYG::Performance::ProcessNode
{
public:
	::System::Collections::Generic::List_1<::BA16E4AB8B9FB705*>* E4CB20F1EF04BB7A; // 0x40
	::miHoYo::HYG::Performance::CfgDynamicChoices* A3BB5A6138E141F5; // 0x48

	::System::Void _ctor(::miHoYo::HYG::Performance::CfgPerformanceNode* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*))((::PBYTE)hIl2Cpp + B9DEEF70547521D3__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void BE0943A7ADF7AAAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9DEEF70547521D3_BE0943A7ADF7AAAF_OFFSET))(this);
	}

	::System::Void B7F01CD2DA07EA8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9DEEF70547521D3_B7F01CD2DA07EA8C_OFFSET))(this);
	}

	::System::Void B7F84C153811110C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9DEEF70547521D3_B7F84C153811110C_OFFSET))(this);
	}

	::System::Void E7664751FBD1B55C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9DEEF70547521D3_E7664751FBD1B55C_OFFSET))(this);
	}
};
