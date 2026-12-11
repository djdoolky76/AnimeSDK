#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYRANDOMNODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xAF80C90)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYRANDOMNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAF80C80)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYRANDOMNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xAF80E90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBQuaternionArrayRandomNode_TypeDefinitionIndex = 5650;

	class BBQuaternionArrayRandomNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYRANDOMNODE__CTOR_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYRANDOMNODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYRANDOMNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET))(this);
		}
	};
}
