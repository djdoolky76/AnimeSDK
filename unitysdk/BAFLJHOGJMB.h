#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPMMLPLOOAO.h"
#include "unitysdk/NNOEKNOENGH.h"

#define BAFLJHOGJMB__CTOR_OFFSET UNITYSDK_OFFSET(0x20806340)

inline static constexpr unsigned int BAFLJHOGJMB_TypeDefinitionIndex = 98600;

class BAFLJHOGJMB : public ::MPMMLPLOOAO
{
public:
	::System::Int32 KIHIFGCHDCB; // 0x10
	::System::Int32 POOHLLOEHPH; // 0x14
	::NNOEKNOENGH OOHNKPBCNCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAFLJHOGJMB__CTOR_OFFSET))(this);
	}
};
