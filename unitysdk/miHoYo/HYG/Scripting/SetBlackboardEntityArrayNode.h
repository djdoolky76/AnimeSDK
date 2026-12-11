#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing { class BlackboardVar; }

#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDENTITYARRAYNODE_SETARRAYTOBLACKBOARDVAR_OFFSET UNITYSDK_OFFSET(0xC438710)
#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDENTITYARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC438920)
#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDENTITYARRAYNODE___IFIXBASEPROXY_SETARRAYTOBLACKBOARDVAR_OFFSET UNITYSDK_OFFSET(0xC438910)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetBlackboardEntityArrayNode_TypeDefinitionIndex = 12926;

	class SetBlackboardEntityArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDENTITYARRAYNODE__CTOR_OFFSET))(this);
		}

		::System::Void SetArrayToBlackboardVar(::miHoYo::HYG::DataSharing::BlackboardVar* EB18CECC42A61B57)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardVar*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDENTITYARRAYNODE_SETARRAYTOBLACKBOARDVAR_OFFSET))(this, EB18CECC42A61B57);
		}

		::System::Void __iFixBaseProxy_SetArrayToBlackboardVar(::miHoYo::HYG::DataSharing::BlackboardVar* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardVar*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDENTITYARRAYNODE___IFIXBASEPROXY_SETARRAYTOBLACKBOARDVAR_OFFSET))(this, BB578268137759BE);
		}
	};
}
