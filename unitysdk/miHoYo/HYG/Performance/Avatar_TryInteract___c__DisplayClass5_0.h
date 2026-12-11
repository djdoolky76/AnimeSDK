#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class Avatar_TryInteract; }

#define MIHOYO_HYG_PERFORMANCE_AVATAR_TRYINTERACT___C__DISPLAYCLASS5_0__CTOR_OFFSET UNITYSDK_OFFSET(0x87544C0)
#define MIHOYO_HYG_PERFORMANCE_AVATAR_TRYINTERACT___C__DISPLAYCLASS5_0__INVOKE_B__1_OFFSET UNITYSDK_OFFSET(0x8754BA0)
#define MIHOYO_HYG_PERFORMANCE_AVATAR_TRYINTERACT___C__DISPLAYCLASS5_0__INVOKE_G__DOINTERACT_0_OFFSET UNITYSDK_OFFSET(0x8754640)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Avatar_TryInteract___c__DisplayClass5_0_TypeDefinitionIndex = 19181;

	class Avatar_TryInteract___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Performance::Avatar_TryInteract* __4__this; // 0x10
		::System::Action_1<::System::Int32>* callback; // 0x18
		::miHoYo::HYG::Entities::Entity actor; // 0x20
		::miHoYo::HYG::HTransform slotTransform; // 0x30
		::UnityEngine::Quaternion interactionRotation; // 0x58
		::miHoYo::HYG::Entities::Entity entity; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_TRYINTERACT___C__DISPLAYCLASS5_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_g__DoInteract_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_TRYINTERACT___C__DISPLAYCLASS5_0__INVOKE_G__DOINTERACT_0_OFFSET))(this);
		}

		::System::Void _Invoke_b__1(::System::Boolean FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_TRYINTERACT___C__DISPLAYCLASS5_0__INVOKE_B__1_OFFSET))(this, FFBE49A82BA1ACC4);
		}
	};
}
