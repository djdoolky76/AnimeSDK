#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DEODAABPIJI__CTOR_OFFSET UNITYSDK_OFFSET(0x17652280)

inline static constexpr unsigned int DEODAABPIJI_TypeDefinitionIndex = 84151;

class DEODAABPIJI : public ::System::Object
{
public:
	::System::Int32 EJGNHFJOGPG; // 0x10
	::System::Int32 KHLGBBCGAAP; // 0x14

	::System::Void _ctor(::System::Int32 EDLHIBBHHIK, ::System::Int32 CPIFJJMGHDM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DEODAABPIJI__CTOR_OFFSET))(this, EDLHIBBHHIK, CPIFJJMGHDM);
	}
};
