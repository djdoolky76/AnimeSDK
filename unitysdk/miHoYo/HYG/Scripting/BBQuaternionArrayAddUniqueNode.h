#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYADDUNIQUENODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xC4C2340)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYADDUNIQUENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC4C2650)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYADDUNIQUENODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xC4C2330)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBQuaternionArrayAddUniqueNode_TypeDefinitionIndex = 13132;

	class BBQuaternionArrayAddUniqueNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYADDUNIQUENODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYADDUNIQUENODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYADDUNIQUENODE_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
