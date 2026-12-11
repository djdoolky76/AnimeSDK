#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing { class BlackboardVar; }

#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDGAMEPLAYTAGARRAYNODE_SETARRAYTOBLACKBOARDVAR_OFFSET UNITYSDK_OFFSET(0x88E3780)
#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDGAMEPLAYTAGARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x88E3760)
#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDGAMEPLAYTAGARRAYNODE___IFIXBASEPROXY_SETARRAYTOBLACKBOARDVAR_OFFSET UNITYSDK_OFFSET(0x88E3770)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetBlackboardGameplayTagArrayNode_TypeDefinitionIndex = 19647;

	class SetBlackboardGameplayTagArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDGAMEPLAYTAGARRAYNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_SetArrayToBlackboardVar(::miHoYo::HYG::DataSharing::BlackboardVar* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardVar*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDGAMEPLAYTAGARRAYNODE___IFIXBASEPROXY_SETARRAYTOBLACKBOARDVAR_OFFSET))(this, BB578268137759BE);
		}

		::System::Void SetArrayToBlackboardVar(::miHoYo::HYG::DataSharing::BlackboardVar* EB18CECC42A61B57)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardVar*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDGAMEPLAYTAGARRAYNODE_SETARRAYTOBLACKBOARDVAR_OFFSET))(this, EB18CECC42A61B57);
		}
	};
}
