#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing { class BlackboardVar; }

#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDQUATERNIONNODE_SETVALUETOBLACKBOARDVAR_OFFSET UNITYSDK_OFFSET(0xA9CEF40)
#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDQUATERNIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA9CF0F0)
#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDQUATERNIONNODE___IFIXBASEPROXY_SETVALUETOBLACKBOARDVAR_OFFSET UNITYSDK_OFFSET(0xA9CF0E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetBlackboardQuaternionNode_TypeDefinitionIndex = 471;

	class SetBlackboardQuaternionNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDQUATERNIONNODE__CTOR_OFFSET))(this);
		}

		::System::Void SetValueToBlackboardVar(::miHoYo::HYG::DataSharing::BlackboardVar* EB18CECC42A61B57)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardVar*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDQUATERNIONNODE_SETVALUETOBLACKBOARDVAR_OFFSET))(this, EB18CECC42A61B57);
		}

		::System::Void __iFixBaseProxy_SetValueToBlackboardVar(::miHoYo::HYG::DataSharing::BlackboardVar* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardVar*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDQUATERNIONNODE___IFIXBASEPROXY_SETVALUETOBLACKBOARDVAR_OFFSET))(this, BB578268137759BE);
		}
	};
}
