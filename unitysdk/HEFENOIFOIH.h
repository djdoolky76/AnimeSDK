#pragma once
#include "unitysdk/unitysdk.h"

#define HEFENOIFOIH_BCPJEPDBICJ_OFFSET UNITYSDK_OFFSET(0x173D52B0)
#define HEFENOIFOIH__CTOR_OFFSET UNITYSDK_OFFSET(0x173D53B0)

inline static constexpr unsigned int HEFENOIFOIH_TypeDefinitionIndex = 56459;

class HEFENOIFOIH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEFENOIFOIH__CTOR_OFFSET))(this);
	}

	::System::Void BCPJEPDBICJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEFENOIFOIH_BCPJEPDBICJ_OFFSET))(this);
	}
};
