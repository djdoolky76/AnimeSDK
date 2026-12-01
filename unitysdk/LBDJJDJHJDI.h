#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class OPAILBHBIMC;

#define LBDJJDJHJDI_DFHFEHMMBMI_OFFSET UNITYSDK_OFFSET(0x7FE8E0)
#define LBDJJDJHJDI__CTOR_OFFSET UNITYSDK_OFFSET(0x7FE8C0)

inline static constexpr unsigned int LBDJJDJHJDI_TypeDefinitionIndex = 92222;

struct alignas(8) LBDJJDJHJDI
{
	::OPAILBHBIMC* DMJNHAHHIBA; // 0x10
	::System::Int32 HIEDELDKPCC; // 0x18

	::System::Void _ctor(::OPAILBHBIMC* KBOLAOHHOPB)
	{
		return ((::System::Void(*)(::PVOID, ::OPAILBHBIMC*))((::PBYTE)hIl2Cpp + LBDJJDJHJDI__CTOR_OFFSET))(this, KBOLAOHHOPB);
	}

	::System::Boolean DFHFEHMMBMI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LBDJJDJHJDI_DFHFEHMMBMI_OFFSET))(this);
	}
};
