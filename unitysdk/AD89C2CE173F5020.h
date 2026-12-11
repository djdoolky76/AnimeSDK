#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/ProcessNode.h"

namespace miHoYo::HYG::Performance { class CfgPerformWatcher; }
namespace miHoYo::HYG::Performance { class CfgPerformanceNode; }

#define AD89C2CE173F5020_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0xB00FF60)
#define AD89C2CE173F5020_B8E9148B575E8265_OFFSET UNITYSDK_OFFSET(0xB00FED0)
#define AD89C2CE173F5020_BE0943A7ADF7AAAF_OFFSET UNITYSDK_OFFSET(0xB00FF50)
#define AD89C2CE173F5020_FFFC366A0F067510_OFFSET UNITYSDK_OFFSET(0xB00FF10)
#define AD89C2CE173F5020__CTOR_OFFSET UNITYSDK_OFFSET(0xB000B20)

inline static constexpr unsigned int AD89C2CE173F5020_TypeDefinitionIndex = 5889;

class AD89C2CE173F5020 : public ::miHoYo::HYG::Performance::ProcessNode
{
public:
	::miHoYo::HYG::Performance::CfgPerformWatcher* A3BB5A6138E141F5; // 0x40

	::System::Void _ctor(::miHoYo::HYG::Performance::CfgPerformanceNode* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*))((::PBYTE)hIl2Cpp + AD89C2CE173F5020__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void B8E9148B575E8265()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD89C2CE173F5020_B8E9148B575E8265_OFFSET))(this);
	}

	::System::Void FFFC366A0F067510()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD89C2CE173F5020_FFFC366A0F067510_OFFSET))(this);
	}

	::System::Void BE0943A7ADF7AAAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD89C2CE173F5020_BE0943A7ADF7AAAF_OFFSET))(this);
	}

	::System::Void B7F01CD2DA07EA8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD89C2CE173F5020_B7F01CD2DA07EA8C_OFFSET))(this);
	}
};
