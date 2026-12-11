#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityManager; }
namespace miHoYo::HYG::Scripting { class Node; }

#define MIHOYO_HYG_SCRIPTING_NODEEXTENSIONS_GETENTITYMANAGER_OFFSET UNITYSDK_OFFSET(0xC7B05F0)
#define MIHOYO_HYG_SCRIPTING_NODEEXTENSIONS_GETENTITY_OFFSET UNITYSDK_OFFSET(0xC7B06A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int NodeExtensions_TypeDefinitionIndex = 14281;

	class NodeExtensions : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::Entities::EntityManager* GetEntityManager(::miHoYo::HYG::Scripting::Node* B689296A1EA608B3)
		{
			return ((::miHoYo::HYG::Entities::EntityManager*(*)(::miHoYo::HYG::Scripting::Node*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEEXTENSIONS_GETENTITYMANAGER_OFFSET))(B689296A1EA608B3);
		}

		static ::miHoYo::HYG::Entities::Entity GetEntity(::miHoYo::HYG::Scripting::Node* B689296A1EA608B3, ::System::UInt64 FACD45542242DFC4)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::miHoYo::HYG::Scripting::Node*, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEEXTENSIONS_GETENTITY_OFFSET))(B689296A1EA608B3, FACD45542242DFC4);
		}
	};
}
