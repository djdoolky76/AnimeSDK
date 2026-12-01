#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OAPECONEGOJ.h"
#include "unitysdk/System/ValueType.h"

#define DMLPBPLCHKH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x879820)
#define DMLPBPLCHKH__CTOR_OFFSET UNITYSDK_OFFSET(0x395BE0)

inline static constexpr unsigned int DMLPBPLCHKH_TypeDefinitionIndex = 81421;

struct alignas(4) DMLPBPLCHKH
{
	::OAPECONEGOJ EJEOINNDPAK; // 0x10

	::System::Void _ctor(::OAPECONEGOJ GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::OAPECONEGOJ))((::PBYTE)hIl2Cpp + DMLPBPLCHKH__CTOR_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMLPBPLCHKH_DISPOSE_OFFSET))(this);
	}
};
