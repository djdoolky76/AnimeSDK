#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYSWAPNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xB56B5B0)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYSWAPNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB56B590)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYSWAPNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xB56B5A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBQuaternionArraySwapNode_TypeDefinitionIndex = 7944;

	class BBQuaternionArraySwapNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYSWAPNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYSWAPNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYSWAPNODE_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
