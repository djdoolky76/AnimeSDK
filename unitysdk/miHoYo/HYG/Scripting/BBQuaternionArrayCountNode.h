#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYCOUNTNODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xD1AE4F0)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYCOUNTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD1AE610)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYCOUNTNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xD1AE4E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBQuaternionArrayCountNode_TypeDefinitionIndex = 17540;

	class BBQuaternionArrayCountNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYCOUNTNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYCOUNTNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYCOUNTNODE_ONEVALUATED_OFFSET))(this);
		}
	};
}
