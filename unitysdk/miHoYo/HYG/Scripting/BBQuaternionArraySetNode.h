#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYSETNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0x9A9D650)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYSETNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9A9D640)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYSETNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0x9A9D870)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBQuaternionArraySetNode_TypeDefinitionIndex = 2229;

	class BBQuaternionArraySetNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYSETNODE__CTOR_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYSETNODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYSETNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
