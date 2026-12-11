#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYREMOVEATNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xB9C3E20)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYREMOVEATNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB9C3F40)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYREMOVEATNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xB9C3E10)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBQuaternionArrayRemoveAtNode_TypeDefinitionIndex = 1060;

	class BBQuaternionArrayRemoveAtNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYREMOVEATNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYREMOVEATNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYREMOVEATNODE_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
