#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define NHKMOAOCPJM__CTOR_OFFSET UNITYSDK_OFFSET(0x1207C260)

inline static constexpr unsigned int NHKMOAOCPJM_TypeDefinitionIndex = 39735;

class NHKMOAOCPJM : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHKMOAOCPJM__CTOR_OFFSET))(this);
	}
};
