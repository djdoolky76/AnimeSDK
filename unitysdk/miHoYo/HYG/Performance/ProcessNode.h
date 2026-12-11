#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/RuntimePerformNode.h"

namespace miHoYo::HYG::Performance { class CfgPerformanceNode; }

#define MIHOYO_HYG_PERFORMANCE_PROCESSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBBD5220)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ProcessNode_TypeDefinitionIndex = 10277;

	class ProcessNode : public ::miHoYo::HYG::Performance::RuntimePerformNode
	{
	public:
		::System::Void _ctor(::miHoYo::HYG::Performance::CfgPerformanceNode* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PROCESSNODE__CTOR_OFFSET))(this, A9FF222B598023D1);
		}
	};
}
