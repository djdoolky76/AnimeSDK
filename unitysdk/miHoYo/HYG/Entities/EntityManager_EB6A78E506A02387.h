#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/TakeSlotResult.h"

namespace Proto { class SceneEntityTakeSlotRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_ENTITYMANAGER_EB6A78E506A02387_E0E5C30DB1B4C41B_OFFSET UNITYSDK_OFFSET(0xAAD5D20)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGER_EB6A78E506A02387__CTOR_OFFSET UNITYSDK_OFFSET(0xAAC6F40)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManager_EB6A78E506A02387_TypeDefinitionIndex = 4051;

	class EntityManager_EB6A78E506A02387 : public ::System::Object
	{
	public:
		::System::Action_1<::miHoYo::HYG::TakeSlotResult>* BF13A1A710717AD3; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGER_EB6A78E506A02387__CTOR_OFFSET))(this);
		}

		::System::Void E0E5C30DB1B4C41B(::Proto::SceneEntityTakeSlotRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityTakeSlotRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGER_EB6A78E506A02387_E0E5C30DB1B4C41B_OFFSET))(this, B211F7802949BF11);
		}
	};
}
