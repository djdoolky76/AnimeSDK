#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"

#define DBGHJEKDPFN_MHJLNELDCEP_OFFSET UNITYSDK_OFFSET(0x17055830)
#define DBGHJEKDPFN_ONSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x170557C0)
#define DBGHJEKDPFN__CTOR_OFFSET UNITYSDK_OFFSET(0x17055820)

inline static constexpr unsigned int DBGHJEKDPFN_TypeDefinitionIndex = 79347;

class DBGHJEKDPFN : public ::MNAGDKLJNFF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBGHJEKDPFN__CTOR_OFFSET))(this);
	}

	::System::Void OnShutDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBGHJEKDPFN_ONSHUTDOWN_OFFSET))(this);
	}

	::System::Void MHJLNELDCEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBGHJEKDPFN_MHJLNELDCEP_OFFSET))(this);
	}
};
