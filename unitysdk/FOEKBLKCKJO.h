#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMCJMNIGFFM.h"

#define FOEKBLKCKJO__CTOR_OFFSET UNITYSDK_OFFSET(0x15CF58F0)

inline static constexpr unsigned int FOEKBLKCKJO_TypeDefinitionIndex = 52037;

class FOEKBLKCKJO : public ::DMCJMNIGFFM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOEKBLKCKJO__CTOR_OFFSET))(this);
	}
};
