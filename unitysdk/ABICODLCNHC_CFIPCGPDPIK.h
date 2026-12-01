#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ABICODLCNHC_CFIPCGPDPIK_FHGLICBHDGA_OFFSET UNITYSDK_OFFSET(0x1B37E5A0)
#define ABICODLCNHC_CFIPCGPDPIK_HIONHAGOKLM_OFFSET UNITYSDK_OFFSET(0x1B37E5B0)
#define ABICODLCNHC_CFIPCGPDPIK__CTOR_OFFSET UNITYSDK_OFFSET(0x1B37E590)

inline static constexpr unsigned int ABICODLCNHC_CFIPCGPDPIK_TypeDefinitionIndex = 63145;

class ABICODLCNHC_CFIPCGPDPIK : public ::System::Object
{
public:
	::System::UInt32 ANJNMCHFCPG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABICODLCNHC_CFIPCGPDPIK__CTOR_OFFSET))(this);
	}

	::System::Void FHGLICBHDGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABICODLCNHC_CFIPCGPDPIK_FHGLICBHDGA_OFFSET))(this);
	}

	::System::Void HIONHAGOKLM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABICODLCNHC_CFIPCGPDPIK_HIONHAGOKLM_OFFSET))(this);
	}
};
