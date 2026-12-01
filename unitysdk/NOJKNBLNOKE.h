#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPMMLPLOOAO.h"

#define NOJKNBLNOKE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E4D4BE0)

inline static constexpr unsigned int NOJKNBLNOKE_TypeDefinitionIndex = 97621;

class NOJKNBLNOKE : public ::MPMMLPLOOAO
{
public:
	::System::UInt64 NNEGKDCFDLJ; // 0x10
	::System::UInt64 FGAGPHLBLPM; // 0x18
	::System::UInt32 KNHCKLPPDGE; // 0x20
	::System::UInt32 PDFJACJLLNA; // 0x24
	::System::UInt32 NMALLNDDBFB; // 0x28
	::System::Byte _padding0[0x4];
	::System::UInt64 ELIMFKFDDFM; // 0x30
	::System::UInt64 DPFNHGDCEHH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOJKNBLNOKE__CTOR_OFFSET))(this);
	}
};
