#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskRequestType.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_LCMOVE_MOVETASKCOMPATLAYER_PENDINGMOVETASK_GET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xB6A8360)
#define MIHOYO_HYG_ENTITIES_LCMOVE_MOVETASKCOMPATLAYER_PENDINGMOVETASK_GET_REQUESTTYPE_OFFSET UNITYSDK_OFFSET(0xB6A8350)
#define MIHOYO_HYG_ENTITIES_LCMOVE_MOVETASKCOMPATLAYER_PENDINGMOVETASK__CTOR_OFFSET UNITYSDK_OFFSET(0xB6A5BA0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCMove_MoveTaskCompatLayer_PendingMoveTask_TypeDefinitionIndex = 8349;

	struct alignas(8) LCMove_MoveTaskCompatLayer_PendingMoveTask
	{
		::miHoYo::HYG::Entities::MoveTaskRequestType _RequestType_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::System::Action_1<::System::Boolean>* _Callback_k__BackingField; // 0x18

		::System::Void _ctor(::miHoYo::HYG::Entities::MoveTaskRequestType FB4F33CB07B66DB9, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskRequestType, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCMOVE_MOVETASKCOMPATLAYER_PENDINGMOVETASK__CTOR_OFFSET))(this, FB4F33CB07B66DB9, B3D271288425E9AB);
		}

		::miHoYo::HYG::Entities::MoveTaskRequestType get_RequestType()
		{
			return ((::miHoYo::HYG::Entities::MoveTaskRequestType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCMOVE_MOVETASKCOMPATLAYER_PENDINGMOVETASK_GET_REQUESTTYPE_OFFSET))(this);
		}

		::System::Action_1<::System::Boolean>* get_Callback()
		{
			return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCMOVE_MOVETASKCOMPATLAYER_PENDINGMOVETASK_GET_CALLBACK_OFFSET))(this);
		}
	};
}
