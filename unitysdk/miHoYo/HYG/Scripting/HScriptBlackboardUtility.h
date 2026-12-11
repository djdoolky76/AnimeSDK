#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::DataSharing { class BlackboardVar; }
namespace miHoYo::HYG::Scripting { class Node; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTBLACKBOARDUTILITY_TRYGETBLACKBOARDVAR_OFFSET UNITYSDK_OFFSET(0x8595280)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptBlackboardUtility_TypeDefinitionIndex = 51;

	class HScriptBlackboardUtility : public ::System::Object
	{
	public:
		static ::System::Boolean TryGetBlackboardVar(::miHoYo::HYG::Scripting::Node* B689296A1EA608B3, ::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::UInt32 A4976DFCF4542F84, ::miHoYo::HYG::DataSharing::BlackboardVar*& EB18CECC42A61B57)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Scripting::Node*, ::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::DataSharing::BlackboardVar*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTBLACKBOARDUTILITY_TRYGETBLACKBOARDVAR_OFFSET))(B689296A1EA608B3, EE32B1CCBFAD5A5B, A4976DFCF4542F84, EB18CECC42A61B57);
		}
	};
}
