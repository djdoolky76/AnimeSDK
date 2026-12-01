#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPMMLPLOOAO.h"

#define BNJBLAKJLPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E061C70)

inline static constexpr unsigned int BNJBLAKJLPE_TypeDefinitionIndex = 29858;

class BNJBLAKJLPE : public ::MPMMLPLOOAO
{
public:
	::System::UInt32 OIHPHBNNIOG; // 0x10
	::System::UInt32 EPEIAIEAEHD; // 0x14
	::System::UInt64 NNEGKDCFDLJ; // 0x18
	::System::UInt32 KNHCKLPPDGE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJBLAKJLPE__CTOR_OFFSET))(this);
	}
};
