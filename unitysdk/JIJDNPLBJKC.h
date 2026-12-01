#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define JIJDNPLBJKC__CTOR_OFFSET UNITYSDK_OFFSET(0x18282BC0)

inline static constexpr unsigned int JIJDNPLBJKC_TypeDefinitionIndex = 72871;

class JIJDNPLBJKC : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIJDNPLBJKC__CTOR_OFFSET))(this);
	}
};
