#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BNPFKLJCGLK;
class JNHKEENAHLC;
class KICNGBEOMDI;

#define PEHIGFFNEIO_ONLEOKDOHDF_ICDKIAOFGDP_OFFSET UNITYSDK_OFFSET(0x192A5950)
#define PEHIGFFNEIO_ONLEOKDOHDF__CTOR_OFFSET UNITYSDK_OFFSET(0x192A5940)

inline static constexpr unsigned int PEHIGFFNEIO_ONLEOKDOHDF_TypeDefinitionIndex = 48330;

class PEHIGFFNEIO_ONLEOKDOHDF : public ::System::Object
{
public:
	::BNPFKLJCGLK* LKPDKKCHOAP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEHIGFFNEIO_ONLEOKDOHDF__CTOR_OFFSET))(this);
	}

	::JNHKEENAHLC* ICDKIAOFGDP(::KICNGBEOMDI* CLNKAKKJGIA)
	{
		return ((::JNHKEENAHLC*(*)(::PVOID, ::KICNGBEOMDI*))((::PBYTE)hIl2Cpp + PEHIGFFNEIO_ONLEOKDOHDF_ICDKIAOFGDP_OFFSET))(this, CLNKAKKJGIA);
	}
};
