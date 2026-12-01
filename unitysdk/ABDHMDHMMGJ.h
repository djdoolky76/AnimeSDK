#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHBPLIIMEOP.h"

#define ABDHMDHMMGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1E5B86A0)

inline static constexpr unsigned int ABDHMDHMMGJ_TypeDefinitionIndex = 97910;

class ABDHMDHMMGJ : public ::MHBPLIIMEOP
{
public:
	::System::Int32 PNAGLKNJAHI; // 0x20
	::System::Byte _padding0[0x4];
	::System::UInt64 ALLBLOBOLAO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABDHMDHMMGJ__CTOR_OFFSET))(this);
	}
};
