#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYCOUNTNODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xAD1A720)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYCOUNTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAD1A710)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYCOUNTNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xAD1A840)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBEntityArrayCountNode_TypeDefinitionIndex = 4974;

	class BBEntityArrayCountNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYCOUNTNODE__CTOR_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYCOUNTNODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYCOUNTNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET))(this);
		}
	};
}
