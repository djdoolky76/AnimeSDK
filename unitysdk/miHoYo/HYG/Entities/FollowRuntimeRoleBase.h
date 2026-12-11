#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class A65E5FC5DBE97AB4;
class E44271B4D77D0250;
class EB1FD4CABA4B53F2;
namespace miHoYo::HYG::Entities { class FollowRuntimeBase; }
namespace miHoYo::HYG::Entities { class LCMove; }
namespace miHoYo::HYG::Entities { class LCStateManager; }

#define MIHOYO_HYG_ENTITIES_FOLLOWRUNTIMEROLEBASE_BIND_OFFSET UNITYSDK_OFFSET(0x9E1B3F0)
#define MIHOYO_HYG_ENTITIES_FOLLOWRUNTIMEROLEBASE_GET_ISBOUND_OFFSET UNITYSDK_OFFSET(0x9E1B550)
#define MIHOYO_HYG_ENTITIES_FOLLOWRUNTIMEROLEBASE_ONBIND_OFFSET UNITYSDK_OFFSET(0x9E1B1A0)
#define MIHOYO_HYG_ENTITIES_FOLLOWRUNTIMEROLEBASE_ONUNBIND_OFFSET UNITYSDK_OFFSET(0x9E1B350)
#define MIHOYO_HYG_ENTITIES_FOLLOWRUNTIMEROLEBASE_UNBIND_OFFSET UNITYSDK_OFFSET(0x9E1B240)
#define MIHOYO_HYG_ENTITIES_FOLLOWRUNTIMEROLEBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x9E1B5C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FollowRuntimeRoleBase_TypeDefinitionIndex = 23055;

	class FollowRuntimeRoleBase : public ::System::Object
	{
	public:
		::E44271B4D77D0250* _transform; // 0x10
		::EB1FD4CABA4B53F2* _toolSystem; // 0x18
		::A65E5FC5DBE97AB4* _moveCollision; // 0x20
		::miHoYo::HYG::Entities::LCStateManager* _stateManager; // 0x28
		::miHoYo::HYG::Entities::LCMove* _move; // 0x30
		::miHoYo::HYG::Entities::Entity _owner; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FOLLOWRUNTIMEROLEBASE__CTOR_OFFSET))(this);
		}

		::System::Void OnBind(::miHoYo::HYG::Entities::FollowRuntimeBase* E97660F9B7E116D7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::FollowRuntimeBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FOLLOWRUNTIMEROLEBASE_ONBIND_OFFSET))(this, E97660F9B7E116D7);
		}

		::System::Void Unbind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FOLLOWRUNTIMEROLEBASE_UNBIND_OFFSET))(this);
		}

		::System::Void OnUnbind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FOLLOWRUNTIMEROLEBASE_ONUNBIND_OFFSET))(this);
		}

		::System::Void Bind(::miHoYo::HYG::Entities::FollowRuntimeBase* E97660F9B7E116D7, ::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::miHoYo::HYG::Entities::LCMove* FBE30265C6EEB496, ::E44271B4D77D0250* FC109E6EB61D841E, ::miHoYo::HYG::Entities::LCStateManager* BA87159BE36BEA01, ::A65E5FC5DBE97AB4* B97D195D030AECC8, ::EB1FD4CABA4B53F2* F38E8FCDA64AE12D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::FollowRuntimeBase*, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::LCMove*, ::E44271B4D77D0250*, ::miHoYo::HYG::Entities::LCStateManager*, ::A65E5FC5DBE97AB4*, ::EB1FD4CABA4B53F2*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FOLLOWRUNTIMEROLEBASE_BIND_OFFSET))(this, E97660F9B7E116D7, B57A48BA7F25F541, FBE30265C6EEB496, FC109E6EB61D841E, BA87159BE36BEA01, B97D195D030AECC8, F38E8FCDA64AE12D);
		}

		::System::Boolean get_IsBound()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FOLLOWRUNTIMEROLEBASE_GET_ISBOUND_OFFSET))(this);
		}
	};
}
