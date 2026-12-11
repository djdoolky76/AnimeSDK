#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYINSERTNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xB5ABB30)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYINSERTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB5ABB20)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYINSERTNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xB5ABD50)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBQuaternionArrayInsertNode_TypeDefinitionIndex = 8041;

	class BBQuaternionArrayInsertNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYINSERTNODE__CTOR_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYINSERTNODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYINSERTNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
