#pragma once
#include "unitysdk/unitysdk.h"

#define FDEHGJGIPEI_HNOCACIDOEH_EQUALS_OFFSET UNITYSDK_OFFSET(0x21140A20)
#define FDEHGJGIPEI_HNOCACIDOEH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x21140A40)
#define FDEHGJGIPEI_HNOCACIDOEH__CTOR_OFFSET UNITYSDK_OFFSET(0x21140A50)

inline static constexpr unsigned int FDEHGJGIPEI_HNOCACIDOEH_TypeDefinitionIndex = 18696;

class FDEHGJGIPEI_HNOCACIDOEH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDEHGJGIPEI_HNOCACIDOEH__CTOR_OFFSET))(this);
	}

	::System::Boolean Equals(::System::Double CLNKAKKJGIA, ::System::Double NOIBMFMJHLC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + FDEHGJGIPEI_HNOCACIDOEH_EQUALS_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::System::Int32 GetHashCode(::System::Double CCPFNEJPEPE)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + FDEHGJGIPEI_HNOCACIDOEH_GETHASHCODE_OFFSET))(this, CCPFNEJPEPE);
	}
};
