#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Performance/ProcessNode.h"

namespace miHoYo::HYG::Performance { class CfgPerformanceNode; }

#define MIHOYO_HYG_PERFORMANCE_PFRUNQUERYBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xAA929F0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PfRunQueryBase_TypeDefinitionIndex = 3975;

	class PfRunQueryBase : public ::miHoYo::HYG::Performance::ProcessNode
	{
	public:
		::miHoYo::HYG::Performance::PfRunQueryBase* before; // 0x40
		::miHoYo::HYG::Performance::PfRunQueryBase* next; // 0x48
		::System::Nullable_1<::UnityEngine::Vector3> _center; // 0x50

		::System::Void _ctor(::miHoYo::HYG::Performance::CfgPerformanceNode* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PFRUNQUERYBASE__CTOR_OFFSET))(this, A9FF222B598023D1);
		}
	};
}
