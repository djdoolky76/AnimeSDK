#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing { class BlackboardVar; }

#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDENTITYARRAYNODE_FILLARRAYWITHBLACKBOARDVAR_OFFSET UNITYSDK_OFFSET(0xD263020)
#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDENTITYARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD263220)
#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDENTITYARRAYNODE___IFIXBASEPROXY_FILLARRAYWITHBLACKBOARDVAR_OFFSET UNITYSDK_OFFSET(0xD263230)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBlackboardEntityArrayNode_TypeDefinitionIndex = 17764;

	class GetBlackboardEntityArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDENTITYARRAYNODE__CTOR_OFFSET))(this);
		}

		::System::Void FillArrayWithBlackboardVar(::miHoYo::HYG::DataSharing::BlackboardVar* EB18CECC42A61B57)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardVar*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDENTITYARRAYNODE_FILLARRAYWITHBLACKBOARDVAR_OFFSET))(this, EB18CECC42A61B57);
		}

		::System::Void __iFixBaseProxy_FillArrayWithBlackboardVar(::miHoYo::HYG::DataSharing::BlackboardVar* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardVar*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDENTITYARRAYNODE___IFIXBASEPROXY_FILLARRAYWITHBLACKBOARDVAR_OFFSET))(this, BB578268137759BE);
		}
	};
}
