#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FAJMPCJJGKO_PDPDKNGOKJE_FPJHCJDOEJM_OFFSET UNITYSDK_OFFSET(0x156F8610)
#define FAJMPCJJGKO_PDPDKNGOKJE__CTOR_OFFSET UNITYSDK_OFFSET(0x156F8600)

inline static constexpr unsigned int FAJMPCJJGKO_PDPDKNGOKJE_TypeDefinitionIndex = 90114;

class FAJMPCJJGKO_PDPDKNGOKJE : public ::System::Object
{
public:
	::System::Int32 NPEBDKCKMOI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_PDPDKNGOKJE__CTOR_OFFSET))(this);
	}

	::System::Boolean FPJHCJDOEJM(::System::Int32 CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_PDPDKNGOKJE_FPJHCJDOEJM_OFFSET))(this, CLNKAKKJGIA);
	}
};
