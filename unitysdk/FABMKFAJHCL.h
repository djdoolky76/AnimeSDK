#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPMMLPLOOAO.h"

#define FABMKFAJHCL__CTOR_OFFSET UNITYSDK_OFFSET(0x1F7D1CD0)

inline static constexpr unsigned int FABMKFAJHCL_TypeDefinitionIndex = 97966;

class FABMKFAJHCL : public ::MPMMLPLOOAO
{
public:
	::System::UInt64 DPFNHGDCEHH; // 0x10
	::System::UInt32 NJEHLDINJIK; // 0x18
	::System::UInt32 NMALLNDDBFB; // 0x1C
	::System::UInt64 ELIMFKFDDFM; // 0x20
	::System::UInt64 FGAGPHLBLPM; // 0x28
	::System::UInt64 NNEGKDCFDLJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FABMKFAJHCL__CTOR_OFFSET))(this);
	}
};
