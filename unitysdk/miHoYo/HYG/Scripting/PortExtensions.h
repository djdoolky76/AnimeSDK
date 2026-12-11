#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

namespace miHoYo::HYG::Scripting { class NodeExecutionContext; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }

#define MIHOYO_HYG_SCRIPTING_PORTEXTENSIONS_TRYGETVALUE_1_OFFSET UNITYSDK_OFFSET(0xCB51CB0)
#define MIHOYO_HYG_SCRIPTING_PORTEXTENSIONS_TRYGETVALUE_3_OFFSET UNITYSDK_OFFSET(0xCB51F50)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int PortExtensions_TypeDefinitionIndex = 15472;

	class PortExtensions : public ::System::Object
	{
	public:
		static ::System::Boolean TryGetValue_1(::miHoYo::HYG::Scripting::InDataPort_1<::miHoYo::HYG::Entities::Entity>* A8BA3DF72DCA74F3, ::miHoYo::HYG::Scripting::NodeExecutionContext* EFF8DE3240CAF48C, ::miHoYo::HYG::Entities::Entity& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Scripting::InDataPort_1<::miHoYo::HYG::Entities::Entity>*, ::miHoYo::HYG::Scripting::NodeExecutionContext*, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_PORTEXTENSIONS_TRYGETVALUE_1_OFFSET))(A8BA3DF72DCA74F3, EFF8DE3240CAF48C, E195662459BB85EA);
		}

		static ::System::Boolean TryGetValue_3(::miHoYo::HYG::Scripting::InDataPort_1<::miHoYo::HYG::GameSceneAccessor>* A8BA3DF72DCA74F3, ::miHoYo::HYG::Scripting::NodeExecutionContext* EFF8DE3240CAF48C, ::miHoYo::HYG::GameSceneAccessor& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Scripting::InDataPort_1<::miHoYo::HYG::GameSceneAccessor>*, ::miHoYo::HYG::Scripting::NodeExecutionContext*, ::miHoYo::HYG::GameSceneAccessor&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_PORTEXTENSIONS_TRYGETVALUE_3_OFFSET))(A8BA3DF72DCA74F3, EFF8DE3240CAF48C, E195662459BB85EA);
		}
	};
}
