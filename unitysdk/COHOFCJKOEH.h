#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJLADHAGBEB.h"
#include "unitysdk/LNDMHMPEIBC.h"

#define COHOFCJKOEH__CTOR_OFFSET UNITYSDK_OFFSET(0x1F7F0F50)

inline static constexpr unsigned int COHOFCJKOEH_TypeDefinitionIndex = 98792;

class COHOFCJKOEH : public ::LNDMHMPEIBC
{
public:
	::System::UInt32 KNHCKLPPDGE; // 0x20
	::System::Int32 EBCCDMJICJN; // 0x24
	::System::Int32 IMABEPIIOFM; // 0x28
	::HJLADHAGBEB DCBKODBLKJL; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COHOFCJKOEH__CTOR_OFFSET))(this);
	}
};
