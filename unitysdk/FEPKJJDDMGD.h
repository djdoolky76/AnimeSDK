#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IGMAEFFCGBE.h"

#define FEPKJJDDMGD__CTOR_OFFSET UNITYSDK_OFFSET(0x17B79A00)

inline static constexpr unsigned int FEPKJJDDMGD_TypeDefinitionIndex = 49226;

class FEPKJJDDMGD : public ::IGMAEFFCGBE
{
public:
	::System::Int32 KHHMFOLOBLO; // 0x18

	::System::Void _ctor(::System::Int32 KHHMFOLOBLO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FEPKJJDDMGD__CTOR_OFFSET))(this, KHHMFOLOBLO);
	}
};
