#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYREVERSENODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xB951150)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYREVERSENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB9512C0)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYREVERSENODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xB951140)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBQuaternionArrayReverseNode_TypeDefinitionIndex = 9523;

	class BBQuaternionArrayReverseNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYREVERSENODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYREVERSENODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYREVERSENODE_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
