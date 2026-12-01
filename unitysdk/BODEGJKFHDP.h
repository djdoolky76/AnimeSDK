#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"

#define BODEGJKFHDP_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x15AA1690)
#define BODEGJKFHDP_ONSTART_OFFSET UNITYSDK_OFFSET(0x15AA16D0)
#define BODEGJKFHDP__CTOR_OFFSET UNITYSDK_OFFSET(0x15AA1710)

inline static constexpr unsigned int BODEGJKFHDP_TypeDefinitionIndex = 42088;

class BODEGJKFHDP : public ::LDHGCBKDAMB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BODEGJKFHDP__CTOR_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BODEGJKFHDP_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BODEGJKFHDP_ONSTART_OFFSET))(this);
	}
};
