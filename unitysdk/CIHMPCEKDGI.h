#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"
#include "unitysdk/NNOEKNOENGH.h"

#define CIHMPCEKDGI__CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD15D0)

inline static constexpr unsigned int CIHMPCEKDGI_TypeDefinitionIndex = 98286;

class CIHMPCEKDGI : public ::LNDMHMPEIBC
{
public:
	::System::Boolean HNKMDIBPIII; // 0x20
	::System::Byte _padding0[0x3];
	::NNOEKNOENGH LHCBBLIBCLL; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHMPCEKDGI__CTOR_OFFSET))(this);
	}
};
