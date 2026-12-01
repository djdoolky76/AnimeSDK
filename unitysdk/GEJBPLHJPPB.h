#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"

#define GEJBPLHJPPB__CTOR_OFFSET UNITYSDK_OFFSET(0x20145C50)

inline static constexpr unsigned int GEJBPLHJPPB_TypeDefinitionIndex = 98412;

class GEJBPLHJPPB : public ::LNDMHMPEIBC
{
public:
	::System::Int32 IMABEPIIOFM; // 0x20
	::System::Boolean GCAECKCBBAK; // 0x24
	::System::Boolean ELAJJCFPOJA; // 0x25
	::System::Boolean CPICLIFHMNK; // 0x26

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEJBPLHJPPB__CTOR_OFFSET))(this);
	}
};
