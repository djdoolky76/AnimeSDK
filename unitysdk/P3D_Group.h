#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define P3D_GROUP_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0xB013EC0)
#define P3D_GROUP_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xB013DF0)
#define P3D_GROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xB013EA0)

inline static constexpr unsigned int P3D_Group_TypeDefinitionIndex = 5902;

struct alignas(4) P3D_Group
{
	::System::Int32 index; // 0x10

	::System::Void _ctor(::System::Int32 E28C3F0DFFE5E8D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_GROUP__CTOR_OFFSET))(this, E28C3F0DFFE5E8D2);
	}

	/*
	static ::P3D_Group op_Implicit(::System::Int32 A49D34EC4D431153)
	{
		return ((::P3D_Group(*)(::System::Int32))((::PBYTE)hIl2Cpp + P3D_GROUP_OP_IMPLICIT_OFFSET))(A49D34EC4D431153);
	}
	*/

	/*
	static ::System::Int32 op_Implicit_1(::P3D_Group F702B42BF3078ADF)
	{
		return ((::System::Int32(*)(::P3D_Group))((::PBYTE)hIl2Cpp + P3D_GROUP_OP_IMPLICIT_1_OFFSET))(F702B42BF3078ADF);
	}
	*/
};
