#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskRequestType.h"

#define MIHOYO_HYG_ENTITIES_MOVETASKHANDLE_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xAB2A470)
#define MIHOYO_HYG_ENTITIES_MOVETASKHANDLE_GET_REQUESTTYPE_OFFSET UNITYSDK_OFFSET(0xAB2A4A0)
#define MIHOYO_HYG_ENTITIES_MOVETASKHANDLE_GET_TASKID_OFFSET UNITYSDK_OFFSET(0xAB2A490)
#define MIHOYO_HYG_ENTITIES_MOVETASKHANDLE__CCTOR_OFFSET UNITYSDK_OFFSET(0xAB2A4C0)
#define MIHOYO_HYG_ENTITIES_MOVETASKHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0xAB2A4B0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MoveTaskHandle_TypeDefinitionIndex = 4166;

	struct alignas(4) MoveTaskHandle
	{
		static ::miHoYo::HYG::Entities::MoveTaskHandle* StaticGet_Invalid()
		{
			return (::miHoYo::HYG::Entities::MoveTaskHandle*)Il2CppClass::FromTypeDefinitionIndex(MoveTaskHandle_TypeDefinitionIndex)->GetStaticField(0x1FF0, 1);
		}
		::System::UInt64 _TaskId_k__BackingField; // 0x10
		::miHoYo::HYG::Entities::MoveTaskRequestType _RequestType_k__BackingField; // 0x18

		::System::Void _ctor(::System::UInt64 E4E28AFF57F21B8A, ::miHoYo::HYG::Entities::MoveTaskRequestType FB4F33CB07B66DB9)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Entities::MoveTaskRequestType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKHANDLE__CTOR_OFFSET))(this, E4E28AFF57F21B8A, FB4F33CB07B66DB9);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKHANDLE__CCTOR_OFFSET))();
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKHANDLE_GET_ISVALID_OFFSET))(this);
		}

		::System::UInt64 get_TaskId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKHANDLE_GET_TASKID_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::MoveTaskRequestType get_RequestType()
		{
			return ((::miHoYo::HYG::Entities::MoveTaskRequestType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKHANDLE_GET_REQUESTTYPE_OFFSET))(this);
		}
	};
}
