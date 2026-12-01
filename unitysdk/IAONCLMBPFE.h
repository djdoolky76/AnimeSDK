#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMFGNLAINEJ.h"
#include "unitysdk/NHJIKHHPILN.h"
#include "unitysdk/Share/GridDir.h"

#define IAONCLMBPFE__CTOR_OFFSET UNITYSDK_OFFSET(0x166A5B20)

inline static constexpr unsigned int IAONCLMBPFE_TypeDefinitionIndex = 56545;

class IAONCLMBPFE : public ::LMFGNLAINEJ
{
public:
	::NHJIKHHPILN DFDDPGJGCFF; // 0x10
	::System::Boolean CCMHHEEKFMN; // 0x20
	::System::Boolean JJJCEJJBCEJ; // 0x21
	::System::Byte _padding0[0x2];
	::Share::GridDir IFBIOOHNBJE; // 0x24

	::System::Void _ctor(::Share::GridDir DLKFGBDLMKG)
	{
		return ((::System::Void(*)(::PVOID, ::Share::GridDir))((::PBYTE)hIl2Cpp + IAONCLMBPFE__CTOR_OFFSET))(this, DLKFGBDLMKG);
	}
};
