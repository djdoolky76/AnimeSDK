#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EDMAKLFDDEL__CTOR_OFFSET UNITYSDK_OFFSET(0x1F49E380)

inline static constexpr unsigned int EDMAKLFDDEL_TypeDefinitionIndex = 97298;

class EDMAKLFDDEL : public ::System::Object
{
public:
	::System::Int32 GFNIGGGBOFK; // 0x10
	::System::Int32 FBGGEFNIAIF; // 0x14
	::System::Int32 NFOBFCELPFC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDMAKLFDDEL__CTOR_OFFSET))(this);
	}
};
