#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NKJLMPBIKDI.h"
#include "unitysdk/OCAPBFPMAKK.h"

#define KINKMABHODA__CTOR_OFFSET UNITYSDK_OFFSET(0x181422B0)

inline static constexpr unsigned int KINKMABHODA_TypeDefinitionIndex = 57900;

class KINKMABHODA : public ::NKJLMPBIKDI
{
public:
	::OCAPBFPMAKK HHPFLAAPMMO; // 0x20
	::System::Single ACECCKGCABN; // 0x24
	::System::Int32 BCAPDGBOKMI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KINKMABHODA__CTOR_OFFSET))(this);
	}
};
