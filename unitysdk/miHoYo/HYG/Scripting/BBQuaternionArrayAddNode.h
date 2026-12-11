#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYADDNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xCBDE8E0)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYADDNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCBDE8C0)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYADDNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xCBDE8D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBQuaternionArrayAddNode_TypeDefinitionIndex = 15629;

	class BBQuaternionArrayAddNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYADDNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYADDNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYADDNODE_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
