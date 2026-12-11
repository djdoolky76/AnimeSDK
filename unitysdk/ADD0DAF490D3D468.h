#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/ProcessNode.h"

namespace miHoYo::HYG::Performance { class CfgPTimeline; }

#define ADD0DAF490D3D468_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0x9AA2480)
#define ADD0DAF490D3D468_BE0943A7ADF7AAAF_OFFSET UNITYSDK_OFFSET(0x9AA23A0)
#define ADD0DAF490D3D468_E0E017132A3AE99D_OFFSET UNITYSDK_OFFSET(0x9AA23B0)
#define ADD0DAF490D3D468_F062A72C76D23DBA_OFFSET UNITYSDK_OFFSET(0x9AA2390)
#define ADD0DAF490D3D468__CTOR_OFFSET UNITYSDK_OFFSET(0x9AA2380)

inline static constexpr unsigned int ADD0DAF490D3D468_TypeDefinitionIndex = 2244;

class ADD0DAF490D3D468 : public ::miHoYo::HYG::Performance::ProcessNode
{
public:
	::miHoYo::HYG::Performance::CfgPTimeline* A3BB5A6138E141F5; // 0x40

	::System::Void _ctor(::miHoYo::HYG::Performance::CfgPTimeline* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPTimeline*))((::PBYTE)hIl2Cpp + ADD0DAF490D3D468__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void F062A72C76D23DBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADD0DAF490D3D468_F062A72C76D23DBA_OFFSET))(this);
	}

	::System::Void BE0943A7ADF7AAAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADD0DAF490D3D468_BE0943A7ADF7AAAF_OFFSET))(this);
	}

	::System::Void E0E017132A3AE99D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADD0DAF490D3D468_E0E017132A3AE99D_OFFSET))(this);
	}

	::System::Void B7F01CD2DA07EA8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADD0DAF490D3D468_B7F01CD2DA07EA8C_OFFSET))(this);
	}
};
