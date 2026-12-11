#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define INTEROP_GETRANDOMBYTES_OFFSET UNITYSDK_OFFSET(0x1439A540)

inline static constexpr unsigned int Interop_TypeDefinitionIndex = 43354;

class Interop : public ::System::Object
{
public:
	static ::System::Void GetRandomBytes(::PVOID BB05D173188559F3, ::System::Int32 A766843D968F3F74)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + INTEROP_GETRANDOMBYTES_OFFSET))(BB05D173188559F3, A766843D968F3F74);
	}
};
