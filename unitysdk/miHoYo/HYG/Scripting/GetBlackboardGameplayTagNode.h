#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::DataSharing { class BlackboardVar; }

#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDGAMEPLAYTAGNODE_GETVALUEFROMBLACKBOARDVAR_OFFSET UNITYSDK_OFFSET(0xAD0F680)
#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDGAMEPLAYTAGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAD0F750)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBlackboardGameplayTagNode_TypeDefinitionIndex = 4961;

	class GetBlackboardGameplayTagNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDGAMEPLAYTAGNODE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag GetValueFromBlackboardVar(::miHoYo::HYG::DataSharing::BlackboardVar* EB18CECC42A61B57)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardVar*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDGAMEPLAYTAGNODE_GETVALUEFROMBLACKBOARDVAR_OFFSET))(this, EB18CECC42A61B57);
		}
	};
}
