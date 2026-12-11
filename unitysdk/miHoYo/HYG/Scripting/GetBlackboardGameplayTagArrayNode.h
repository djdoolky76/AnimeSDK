#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing { class BlackboardVar; }

#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDGAMEPLAYTAGARRAYNODE_FILLARRAYWITHBLACKBOARDVAR_OFFSET UNITYSDK_OFFSET(0xCC7A770)
#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDGAMEPLAYTAGARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCC7A760)
#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDGAMEPLAYTAGARRAYNODE___IFIXBASEPROXY_FILLARRAYWITHBLACKBOARDVAR_OFFSET UNITYSDK_OFFSET(0xCC7A900)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBlackboardGameplayTagArrayNode_TypeDefinitionIndex = 15837;

	class GetBlackboardGameplayTagArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDGAMEPLAYTAGARRAYNODE__CTOR_OFFSET))(this);
		}

		::System::Void FillArrayWithBlackboardVar(::miHoYo::HYG::DataSharing::BlackboardVar* EB18CECC42A61B57)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardVar*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDGAMEPLAYTAGARRAYNODE_FILLARRAYWITHBLACKBOARDVAR_OFFSET))(this, EB18CECC42A61B57);
		}

		::System::Void __iFixBaseProxy_FillArrayWithBlackboardVar(::miHoYo::HYG::DataSharing::BlackboardVar* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardVar*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDGAMEPLAYTAGARRAYNODE___IFIXBASEPROXY_FILLARRAYWITHBLACKBOARDVAR_OFFSET))(this, BB578268137759BE);
		}
	};
}
