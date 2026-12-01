#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OOAJIHGFECN.h"

#define PKLOMELDAMB__CTOR_OFFSET UNITYSDK_OFFSET(0x1660CFE0)

inline static constexpr unsigned int PKLOMELDAMB_TypeDefinitionIndex = 61035;

class PKLOMELDAMB : public ::OOAJIHGFECN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKLOMELDAMB__CTOR_OFFSET))(this);
	}
};
