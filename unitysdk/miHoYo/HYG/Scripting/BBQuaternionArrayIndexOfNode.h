#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYINDEXOFNODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0x9C0FD00)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYINDEXOFNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9C0FCE0)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYINDEXOFNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0x9C0FCF0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBQuaternionArrayIndexOfNode_TypeDefinitionIndex = 22477;

	class BBQuaternionArrayIndexOfNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYINDEXOFNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYINDEXOFNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYINDEXOFNODE_ONEVALUATED_OFFSET))(this);
		}
	};
}
