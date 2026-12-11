#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/ProcessNode.h"

namespace miHoYo::HYG::Performance { class CfgDialogGroup; }
namespace miHoYo::HYG::Performance { class CfgPerformanceNode; }

#define BEDA690B6EF9CF24_A48FD6C6DC69B1E6_OFFSET UNITYSDK_OFFSET(0xBB540F0)
#define BEDA690B6EF9CF24_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0xBB54420)
#define BEDA690B6EF9CF24_B7F84C153811110C_OFFSET UNITYSDK_OFFSET(0xBB54320)
#define BEDA690B6EF9CF24_BE0943A7ADF7AAAF_OFFSET UNITYSDK_OFFSET(0xBB54410)
#define BEDA690B6EF9CF24_E0E017132A3AE99D_OFFSET UNITYSDK_OFFSET(0xBB54340)
#define BEDA690B6EF9CF24_E7664751FBD1B55C_OFFSET UNITYSDK_OFFSET(0xBB541A0)
#define BEDA690B6EF9CF24_F062A72C76D23DBA_OFFSET UNITYSDK_OFFSET(0xBB54330)
#define BEDA690B6EF9CF24__CTOR_OFFSET UNITYSDK_OFFSET(0xBB54080)

inline static constexpr unsigned int BEDA690B6EF9CF24_TypeDefinitionIndex = 10024;

class BEDA690B6EF9CF24 : public ::miHoYo::HYG::Performance::ProcessNode
{
public:
	::miHoYo::HYG::Performance::CfgDialogGroup* A3BB5A6138E141F5; // 0x40

	::System::Void _ctor(::miHoYo::HYG::Performance::CfgPerformanceNode* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*))((::PBYTE)hIl2Cpp + BEDA690B6EF9CF24__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::miHoYo::HYG::Performance::CfgPerformanceNode* A48FD6C6DC69B1E6()
	{
		return ((::miHoYo::HYG::Performance::CfgPerformanceNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEDA690B6EF9CF24_A48FD6C6DC69B1E6_OFFSET))(this);
	}

	::System::Void E7664751FBD1B55C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEDA690B6EF9CF24_E7664751FBD1B55C_OFFSET))(this);
	}

	::System::Void B7F84C153811110C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEDA690B6EF9CF24_B7F84C153811110C_OFFSET))(this);
	}

	::System::Void F062A72C76D23DBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEDA690B6EF9CF24_F062A72C76D23DBA_OFFSET))(this);
	}

	::System::Void E0E017132A3AE99D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEDA690B6EF9CF24_E0E017132A3AE99D_OFFSET))(this);
	}

	::System::Void BE0943A7ADF7AAAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEDA690B6EF9CF24_BE0943A7ADF7AAAF_OFFSET))(this);
	}

	::System::Void B7F01CD2DA07EA8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEDA690B6EF9CF24_B7F01CD2DA07EA8C_OFFSET))(this);
	}
};
