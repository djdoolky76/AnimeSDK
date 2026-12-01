#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"
#include "unitysdk/NNOEKNOENGH.h"

#define BAGIIBIEMNN__CTOR_OFFSET UNITYSDK_OFFSET(0x1FBEFC50)

inline static constexpr unsigned int BAGIIBIEMNN_TypeDefinitionIndex = 98348;

class BAGIIBIEMNN : public ::LNDMHMPEIBC
{
public:
	::NNOEKNOENGH LHCBBLIBCLL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAGIIBIEMNN__CTOR_OFFSET))(this);
	}
};
