#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PMDIFKKOFDE;

#define HKJPBCLMICE_LNPPIACGLJO_OFFSET UNITYSDK_OFFSET(0x1600CAE0)
#define HKJPBCLMICE__CTOR_OFFSET UNITYSDK_OFFSET(0x1600CAD0)

inline static constexpr unsigned int HKJPBCLMICE_TypeDefinitionIndex = 54854;

class HKJPBCLMICE : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJPBCLMICE__CTOR_OFFSET))(this);
	}

	static ::System::Boolean LNPPIACGLJO(::System::Int32 AGFIGBCFDJA, ::PMDIFKKOFDE*& IECOGEKHNPP)
	{
		return ((::System::Boolean(*)(::System::Int32, ::PMDIFKKOFDE*&))((::PBYTE)hIl2Cpp + HKJPBCLMICE_LNPPIACGLJO_OFFSET))(AGFIGBCFDJA, IECOGEKHNPP);
	}
};
