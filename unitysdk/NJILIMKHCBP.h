#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define NJILIMKHCBP__CTOR_OFFSET UNITYSDK_OFFSET(0x7F76F0)

inline static constexpr unsigned int NJILIMKHCBP_TypeDefinitionIndex = 64460;

struct alignas(4) NJILIMKHCBP
{
	::System::Boolean PFOFGMLJHFP; // 0x10
	::System::Byte _padding0[0x3];
	::System::Single OIKKLFMKHEC; // 0x14
	::System::Single OEHIGLHLBPB; // 0x18
	::System::Single KCCEBFHAFLN; // 0x1C
	::System::Single BOEEGIGINNI; // 0x20

	::System::Void _ctor(::System::Single DFNNIIOEAML, ::System::Single DFNHBFCEJNP, ::System::Single HKINHDAMNBH, ::System::Single GHMDMFEENKK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NJILIMKHCBP__CTOR_OFFSET))(this, DFNNIIOEAML, DFNHBFCEJNP, HKINHDAMNBH, GHMDMFEENKK);
	}
};
