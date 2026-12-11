#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/ProcessNode.h"

namespace miHoYo::HYG::Performance { class CfgDynamicDialogs; }
namespace miHoYo::HYG::Performance { class CfgPerformanceNode; }

#define B243BF92C8DB3A0B_A48FD6C6DC69B1E6_OFFSET UNITYSDK_OFFSET(0xC3C7340)
#define B243BF92C8DB3A0B_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0xC3C6EC0)
#define B243BF92C8DB3A0B_B7F84C153811110C_OFFSET UNITYSDK_OFFSET(0xC3C6EB0)
#define B243BF92C8DB3A0B_BE0943A7ADF7AAAF_OFFSET UNITYSDK_OFFSET(0xC3C73F0)
#define B243BF92C8DB3A0B_E0E017132A3AE99D_OFFSET UNITYSDK_OFFSET(0xC3C7470)
#define B243BF92C8DB3A0B_E7664751FBD1B55C_OFFSET UNITYSDK_OFFSET(0xC3C7540)
#define B243BF92C8DB3A0B_F062A72C76D23DBA_OFFSET UNITYSDK_OFFSET(0xC3C7750)
#define B243BF92C8DB3A0B__CTOR_OFFSET UNITYSDK_OFFSET(0xC3C7400)

inline static constexpr unsigned int B243BF92C8DB3A0B_TypeDefinitionIndex = 12678;

class B243BF92C8DB3A0B : public ::miHoYo::HYG::Performance::ProcessNode
{
public:
	::miHoYo::HYG::Performance::CfgDynamicDialogs* A3BB5A6138E141F5; // 0x40

	::System::Void _ctor(::miHoYo::HYG::Performance::CfgPerformanceNode* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*))((::PBYTE)hIl2Cpp + B243BF92C8DB3A0B__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void B7F84C153811110C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B243BF92C8DB3A0B_B7F84C153811110C_OFFSET))(this);
	}

	::System::Void B7F01CD2DA07EA8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B243BF92C8DB3A0B_B7F01CD2DA07EA8C_OFFSET))(this);
	}

	::miHoYo::HYG::Performance::CfgPerformanceNode* A48FD6C6DC69B1E6()
	{
		return ((::miHoYo::HYG::Performance::CfgPerformanceNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + B243BF92C8DB3A0B_A48FD6C6DC69B1E6_OFFSET))(this);
	}

	::System::Void BE0943A7ADF7AAAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B243BF92C8DB3A0B_BE0943A7ADF7AAAF_OFFSET))(this);
	}

	::System::Void E0E017132A3AE99D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B243BF92C8DB3A0B_E0E017132A3AE99D_OFFSET))(this);
	}

	::System::Void E7664751FBD1B55C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B243BF92C8DB3A0B_E7664751FBD1B55C_OFFSET))(this);
	}

	::System::Void F062A72C76D23DBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B243BF92C8DB3A0B_F062A72C76D23DBA_OFFSET))(this);
	}
};
