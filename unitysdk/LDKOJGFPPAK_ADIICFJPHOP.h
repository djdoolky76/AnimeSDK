#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IAKGNKGDJOC;

#define LDKOJGFPPAK_ADIICFJPHOP_MDACAHANMDJ_OFFSET UNITYSDK_OFFSET(0x12E29BB0)
#define LDKOJGFPPAK_ADIICFJPHOP__CTOR_OFFSET UNITYSDK_OFFSET(0x12E29BA0)

inline static constexpr unsigned int LDKOJGFPPAK_ADIICFJPHOP_TypeDefinitionIndex = 70492;

class LDKOJGFPPAK_ADIICFJPHOP : public ::System::Object
{
public:
	::System::Int32 KIIBMJHNODP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDKOJGFPPAK_ADIICFJPHOP__CTOR_OFFSET))(this);
	}

	::System::Boolean MDACAHANMDJ(::IAKGNKGDJOC* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::IAKGNKGDJOC*))((::PBYTE)hIl2Cpp + LDKOJGFPPAK_ADIICFJPHOP_MDACAHANMDJ_OFFSET))(this, CLNKAKKJGIA);
	}
};
