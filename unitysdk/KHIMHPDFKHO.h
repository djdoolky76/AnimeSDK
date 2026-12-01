#pragma once
#include "unitysdk/unitysdk.h"

#define KHIMHPDFKHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C409FB0)

inline static constexpr unsigned int KHIMHPDFKHO_TypeDefinitionIndex = 67450;

class KHIMHPDFKHO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHIMHPDFKHO__CTOR_OFFSET))(this);
	}
};
