#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYREMOVENODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xA1887A0)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYREMOVENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA188A00)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYREMOVENODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xA1889F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBQuaternionArrayRemoveNode_TypeDefinitionIndex = 24018;

	class BBQuaternionArrayRemoveNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYREMOVENODE__CTOR_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYREMOVENODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYREMOVENODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
