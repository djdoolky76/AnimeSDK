#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEFIDKOAIJB.h"

#define CONPIKNNGPP__CTOR_OFFSET UNITYSDK_OFFSET(0x199F8C70)

inline static constexpr unsigned int CONPIKNNGPP_TypeDefinitionIndex = 45658;

class CONPIKNNGPP : public ::DEFIDKOAIJB
{
public:
	// static const ::System::Int32 POPLGDIOJLN = 0x0; // 0x0
	// static const ::System::Int32 EBCGBJJOGMC = 0x1; // 0x0
	::System::Int32 KHLGBBCGAAP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONPIKNNGPP__CTOR_OFFSET))(this);
	}
};
