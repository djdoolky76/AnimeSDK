#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define NPNOPOAHFBP__CTOR_OFFSET UNITYSDK_OFFSET(0x118277C0)

inline static constexpr unsigned int NPNOPOAHFBP_TypeDefinitionIndex = 67706;

class NPNOPOAHFBP : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPNOPOAHFBP__CTOR_OFFSET))(this);
	}
};
