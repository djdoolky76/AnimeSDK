#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::DataSharing { class BlackboardVar; }

#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDENTITYNODE_GETVALUEFROMBLACKBOARDVAR_OFFSET UNITYSDK_OFFSET(0xACA1CC0)
#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDENTITYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xACA1CB0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBlackboardEntityNode_TypeDefinitionIndex = 4796;

	class GetBlackboardEntityNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDENTITYNODE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity GetValueFromBlackboardVar(::miHoYo::HYG::DataSharing::BlackboardVar* EB18CECC42A61B57)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardVar*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDENTITYNODE_GETVALUEFROMBLACKBOARDVAR_OFFSET))(this, EB18CECC42A61B57);
		}
	};
}
