#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GLGGOLBOENI_DCFDOFGPNHP;

#define GLGGOLBOENI_IPNCOMJBGKF_FOEGPFCKMPC_OFFSET UNITYSDK_OFFSET(0x175400A0)
#define GLGGOLBOENI_IPNCOMJBGKF_OFMAANBMILE_OFFSET UNITYSDK_OFFSET(0x175400B0)
#define GLGGOLBOENI_IPNCOMJBGKF__CTOR_OFFSET UNITYSDK_OFFSET(0x17540090)

inline static constexpr unsigned int GLGGOLBOENI_IPNCOMJBGKF_TypeDefinitionIndex = 80991;

class GLGGOLBOENI_IPNCOMJBGKF : public ::System::Object
{
public:
	::GLGGOLBOENI_DCFDOFGPNHP* GKLLGGAELNG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI_IPNCOMJBGKF__CTOR_OFFSET))(this);
	}

	::System::Void FOEGPFCKMPC(::System::UInt32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GLGGOLBOENI_IPNCOMJBGKF_FOEGPFCKMPC_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void OFMAANBMILE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI_IPNCOMJBGKF_OFMAANBMILE_OFFSET))(this);
	}
};
