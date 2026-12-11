#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYCONTAINSNODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xA99B600)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYCONTAINSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA99B860)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYCONTAINSNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xA99B850)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBQuaternionArrayContainsNode_TypeDefinitionIndex = 387;

	class BBQuaternionArrayContainsNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYCONTAINSNODE__CTOR_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYCONTAINSNODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYCONTAINSNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET))(this);
		}
	};
}
