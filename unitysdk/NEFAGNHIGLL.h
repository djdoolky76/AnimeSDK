#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define NEFAGNHIGLL__CTOR_OFFSET UNITYSDK_OFFSET(0x30B7E0)

inline static constexpr unsigned int NEFAGNHIGLL_TypeDefinitionIndex = 46208;

struct alignas(4) NEFAGNHIGLL
{
	::System::Int32 DICAEFHJCJB; // 0x10
	::System::Int32 AHAPIOFFDLK; // 0x14

	::System::Void _ctor(::System::Int32 DICAEFHJCJB, ::System::Int32 AHAPIOFFDLK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NEFAGNHIGLL__CTOR_OFFSET))(this, DICAEFHJCJB, AHAPIOFFDLK);
	}
};
