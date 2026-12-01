#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DDHECDLKNIB_DFJDEKAIPPO.h"
#include "unitysdk/JNHKEENAHLC.h"

class BLPGOKHGFGE;
class OMAEGAOCBAK;

#define DDHECDLKNIB__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1AE5C440)
#define DDHECDLKNIB__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE5C3F0)

inline static constexpr unsigned int DDHECDLKNIB_TypeDefinitionIndex = 56757;

class DDHECDLKNIB : public ::JNHKEENAHLC
{
public:
	::OMAEGAOCBAK* KIEBFBHACEN; // 0x108
	::System::Boolean MLFDHHPCMDK; // 0x110
	::System::Byte _padding0[0x3];
	::DDHECDLKNIB_DFJDEKAIPPO BOEALIFKECA; // 0x114

	::System::Void _ctor(::BLPGOKHGFGE* FBLNMOIIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::BLPGOKHGFGE*))((::PBYTE)hIl2Cpp + DDHECDLKNIB__CTOR_OFFSET))(this, FBLNMOIIAOC);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDHECDLKNIB__CTOR_1_OFFSET))(this);
	}
};
