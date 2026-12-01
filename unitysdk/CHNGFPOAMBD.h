#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPMMLPLOOAO.h"

#define CHNGFPOAMBD__CTOR_OFFSET UNITYSDK_OFFSET(0x1ECAB7C0)

inline static constexpr unsigned int CHNGFPOAMBD_TypeDefinitionIndex = 98023;

class CHNGFPOAMBD : public ::MPMMLPLOOAO
{
public:
	::System::UInt32 KNHCKLPPDGE; // 0x10
	::System::UInt32 CHFGNCBBFPF; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHNGFPOAMBD__CTOR_OFFSET))(this);
	}
};
