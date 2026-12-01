#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JELECHDLJDM;

#define ICMAEGIAABB_KIOLKMKBIOI_KIBBELDMKNC_OFFSET UNITYSDK_OFFSET(0xD03ED60)
#define ICMAEGIAABB_KIOLKMKBIOI__CTOR_OFFSET UNITYSDK_OFFSET(0xD03ED50)

inline static constexpr unsigned int ICMAEGIAABB_KIOLKMKBIOI_TypeDefinitionIndex = 73728;

class ICMAEGIAABB_KIOLKMKBIOI : public ::System::Object
{
public:
	::JELECHDLJDM* FLOGAPLOIMC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICMAEGIAABB_KIOLKMKBIOI__CTOR_OFFSET))(this);
	}

	::System::Void KIBBELDMKNC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICMAEGIAABB_KIOLKMKBIOI_KIBBELDMKNC_OFFSET))(this);
	}
};
