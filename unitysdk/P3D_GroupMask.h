#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define P3D_GROUPMASK_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0xB4BAD70)
#define P3D_GROUPMASK_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xB4BACD0)
#define P3D_GROUPMASK__CTOR_OFFSET UNITYSDK_OFFSET(0xB4BACC0)

inline static constexpr unsigned int P3D_GroupMask_TypeDefinitionIndex = 7596;

struct alignas(4) P3D_GroupMask
{
	::System::Int32 mask; // 0x10

	::System::Void _ctor(::System::Int32 A48B5FDB48242202)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_GROUPMASK__CTOR_OFFSET))(this, A48B5FDB48242202);
	}

	/*
	static ::P3D_GroupMask op_Implicit(::System::Int32 FA69CB9DC0515936)
	{
		return ((::P3D_GroupMask(*)(::System::Int32))((::PBYTE)hIl2Cpp + P3D_GROUPMASK_OP_IMPLICIT_OFFSET))(FA69CB9DC0515936);
	}
	*/

	/*
	static ::System::Int32 op_Implicit_1(::P3D_GroupMask E9017D0A9196C5F1)
	{
		return ((::System::Int32(*)(::P3D_GroupMask))((::PBYTE)hIl2Cpp + P3D_GROUPMASK_OP_IMPLICIT_1_OFFSET))(E9017D0A9196C5F1);
	}
	*/
};
