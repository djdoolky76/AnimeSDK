#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing { class BlackboardVar; }

#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDQUATERNIONARRAYNODE_SETARRAYTOBLACKBOARDVAR_OFFSET UNITYSDK_OFFSET(0xBF6DCA0)
#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDQUATERNIONARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBF6E000)
#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDQUATERNIONARRAYNODE___IFIXBASEPROXY_SETARRAYTOBLACKBOARDVAR_OFFSET UNITYSDK_OFFSET(0xBF6DC90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetBlackboardQuaternionArrayNode_TypeDefinitionIndex = 11215;

	class SetBlackboardQuaternionArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDQUATERNIONARRAYNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_SetArrayToBlackboardVar(::miHoYo::HYG::DataSharing::BlackboardVar* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardVar*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDQUATERNIONARRAYNODE___IFIXBASEPROXY_SETARRAYTOBLACKBOARDVAR_OFFSET))(this, BB578268137759BE);
		}

		::System::Void SetArrayToBlackboardVar(::miHoYo::HYG::DataSharing::BlackboardVar* EB18CECC42A61B57)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardVar*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDQUATERNIONARRAYNODE_SETARRAYTOBLACKBOARDVAR_OFFSET))(this, EB18CECC42A61B57);
		}
	};
}
