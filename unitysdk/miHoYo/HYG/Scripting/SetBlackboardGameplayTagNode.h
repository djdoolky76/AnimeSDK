#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing { class BlackboardVar; }

#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDGAMEPLAYTAGNODE_SETVALUETOBLACKBOARDVAR_OFFSET UNITYSDK_OFFSET(0xA9D0900)
#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDGAMEPLAYTAGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA9D09C0)
#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDGAMEPLAYTAGNODE___IFIXBASEPROXY_SETVALUETOBLACKBOARDVAR_OFFSET UNITYSDK_OFFSET(0xA9D0840)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetBlackboardGameplayTagNode_TypeDefinitionIndex = 480;

	class SetBlackboardGameplayTagNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDGAMEPLAYTAGNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_SetValueToBlackboardVar(::miHoYo::HYG::DataSharing::BlackboardVar* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardVar*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDGAMEPLAYTAGNODE___IFIXBASEPROXY_SETVALUETOBLACKBOARDVAR_OFFSET))(this, BB578268137759BE);
		}

		::System::Void SetValueToBlackboardVar(::miHoYo::HYG::DataSharing::BlackboardVar* EB18CECC42A61B57)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardVar*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDGAMEPLAYTAGNODE_SETVALUETOBLACKBOARDVAR_OFFSET))(this, EB18CECC42A61B57);
		}
	};
}
