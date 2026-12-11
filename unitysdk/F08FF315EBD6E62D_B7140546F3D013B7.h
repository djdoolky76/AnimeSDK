#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F08FF315EBD6E62D_TrainPartyRequestRole.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRuntimeKind.h"

namespace System { template <typename T> class Action_1; }

#define F08FF315EBD6E62D_B7140546F3D013B7__CTOR_OFFSET UNITYSDK_OFFSET(0xAC0F0A0)

inline static constexpr unsigned int F08FF315EBD6E62D_B7140546F3D013B7_TypeDefinitionIndex = 4502;

struct alignas(8) F08FF315EBD6E62D_B7140546F3D013B7
{
	::System::UInt64 BAEC3FD566280B5B; // 0x10
	::System::UInt32 B735DB4F607D987E; // 0x18
	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind F1E8AFF59B4BE9FA; // 0x1C
	::F08FF315EBD6E62D_TrainPartyRequestRole F2E60D63268E65F0; // 0x1D
	::System::Action_1<::System::Int32>* EFD8455052ECA58F; // 0x20

	::System::Void _ctor(::System::UInt64 BAEC3FD566280B5B, ::System::UInt32 B735DB4F607D987E, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind F1E8AFF59B4BE9FA, ::F08FF315EBD6E62D_TrainPartyRequestRole F2E60D63268E65F0, ::System::Action_1<::System::Int32>* EFD8455052ECA58F)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt32, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::F08FF315EBD6E62D_TrainPartyRequestRole, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + F08FF315EBD6E62D_B7140546F3D013B7__CTOR_OFFSET))(this, BAEC3FD566280B5B, B735DB4F607D987E, F1E8AFF59B4BE9FA, F2E60D63268E65F0, EFD8455052ECA58F);
	}
};
