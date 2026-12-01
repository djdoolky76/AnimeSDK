#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LIMCCOBLIIL.h"
#include "unitysdk/PCADANPADPF.h"

class MFMJJPPCBLI;

#define AIFJBBJOBLK__CTOR_OFFSET UNITYSDK_OFFSET(0x19099520)

inline static constexpr unsigned int AIFJBBJOBLK_TypeDefinitionIndex = 10961;

class AIFJBBJOBLK : public ::LIMCCOBLIIL
{
public:
	::System::Void _ctor(::PCADANPADPF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PCADANPADPF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AIFJBBJOBLK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
