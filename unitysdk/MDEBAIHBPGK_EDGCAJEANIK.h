#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JNHKEENAHLC;
class KICNGBEOMDI;
class OKDKNEJEKLP;

#define MDEBAIHBPGK_EDGCAJEANIK_EJCOFPNLOLE_OFFSET UNITYSDK_OFFSET(0x14DD2C20)
#define MDEBAIHBPGK_EDGCAJEANIK__CTOR_OFFSET UNITYSDK_OFFSET(0x14DD2C10)

inline static constexpr unsigned int MDEBAIHBPGK_EDGCAJEANIK_TypeDefinitionIndex = 80690;

class MDEBAIHBPGK_EDGCAJEANIK : public ::System::Object
{
public:
	::OKDKNEJEKLP* KPABMAGOHMB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDEBAIHBPGK_EDGCAJEANIK__CTOR_OFFSET))(this);
	}

	::JNHKEENAHLC* EJCOFPNLOLE(::KICNGBEOMDI* CLNKAKKJGIA)
	{
		return ((::JNHKEENAHLC*(*)(::PVOID, ::KICNGBEOMDI*))((::PBYTE)hIl2Cpp + MDEBAIHBPGK_EDGCAJEANIK_EJCOFPNLOLE_OFFSET))(this, CLNKAKKJGIA);
	}
};
