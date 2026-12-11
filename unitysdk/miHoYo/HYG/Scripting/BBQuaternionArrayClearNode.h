#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYCLEARNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xAF39490)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYCLEARNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAF39570)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYCLEARNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xAF39480)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBQuaternionArrayClearNode_TypeDefinitionIndex = 768;

	class BBQuaternionArrayClearNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYCLEARNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYCLEARNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYCLEARNODE_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
