#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHMHKFHODPM.h"
#include "unitysdk/MGPCFDNMFJO.h"

#define NLFEKKAPOID__CTOR_OFFSET UNITYSDK_OFFSET(0x163F2AF0)

inline static constexpr unsigned int NLFEKKAPOID_TypeDefinitionIndex = 51279;

class NLFEKKAPOID : public ::MGPCFDNMFJO
{
public:
	::IHMHKFHODPM BDHFAOFKJKE; // 0x20
	::System::Int32 AFIGEKDGGDN; // 0x24
	::System::Boolean IGHLLNBHFKF; // 0x28
	::System::Boolean OFIJHLMGHDB; // 0x29

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLFEKKAPOID__CTOR_OFFSET))(this);
	}
};
