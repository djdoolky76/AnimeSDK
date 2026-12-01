#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPMMLPLOOAO.h"

#define GADPCDGIGLA__CTOR_OFFSET UNITYSDK_OFFSET(0x20449260)

inline static constexpr unsigned int GADPCDGIGLA_TypeDefinitionIndex = 99275;

class GADPCDGIGLA : public ::MPMMLPLOOAO
{
public:
	::System::UInt64 FGAGPHLBLPM; // 0x10
	::System::UInt64 NNEGKDCFDLJ; // 0x18
	::System::UInt32 NMALLNDDBFB; // 0x20
	::System::Byte _padding0[0x4];
	::System::UInt64 ELIMFKFDDFM; // 0x28
	::System::UInt64 DPFNHGDCEHH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GADPCDGIGLA__CTOR_OFFSET))(this);
	}
};
