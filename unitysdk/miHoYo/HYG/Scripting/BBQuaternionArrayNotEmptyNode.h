#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYNOTEMPTYNODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xC2409A0)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYNOTEMPTYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC240990)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYNOTEMPTYNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xC240AC0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBQuaternionArrayNotEmptyNode_TypeDefinitionIndex = 12047;

	class BBQuaternionArrayNotEmptyNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYNOTEMPTYNODE__CTOR_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYNOTEMPTYNODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYNOTEMPTYNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET))(this);
		}
	};
}
