#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYEMPTYNODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xC9351F0)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYEMPTYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC935320)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYEMPTYNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xC935310)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBQuaternionArrayEmptyNode_TypeDefinitionIndex = 14925;

	class BBQuaternionArrayEmptyNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYEMPTYNODE__CTOR_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYEMPTYNODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYEMPTYNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET))(this);
		}
	};
}
