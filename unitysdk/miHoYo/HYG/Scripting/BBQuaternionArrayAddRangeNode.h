#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYADDRANGENODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xAE3E050)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYADDRANGENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAE3E0F0)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYADDRANGENODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xAE3DFB0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBQuaternionArrayAddRangeNode_TypeDefinitionIndex = 5412;

	class BBQuaternionArrayAddRangeNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYADDRANGENODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYADDRANGENODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYADDRANGENODE_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
