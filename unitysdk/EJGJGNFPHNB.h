#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDNIHMKMDEG.h"
#include "unitysdk/System/Object.h"

class FJDHFOKIAAH;

#define EJGJGNFPHNB_BBFOJOBLMPC_OFFSET UNITYSDK_OFFSET(0x1FC9B110)
#define EJGJGNFPHNB_BPJHAOFKNPJ_OFFSET UNITYSDK_OFFSET(0x1FC9B1F0)

inline static constexpr unsigned int EJGJGNFPHNB_TypeDefinitionIndex = 97406;

class EJGJGNFPHNB : public ::System::Object
{
public:
	static ::System::Void BBFOJOBLMPC(::FJDHFOKIAAH* BPCOEFHKJDL, ::System::Int32 LIHMJBDKECM)
	{
		return ((::System::Void(*)(::FJDHFOKIAAH*, ::System::Int32))((::PBYTE)hIl2Cpp + EJGJGNFPHNB_BBFOJOBLMPC_OFFSET))(BPCOEFHKJDL, LIHMJBDKECM);
	}

	static ::System::Void BPJHAOFKNPJ(::FJDHFOKIAAH* BPCOEFHKJDL, ::GDNIHMKMDEG NOKCPBHPILN)
	{
		return ((::System::Void(*)(::FJDHFOKIAAH*, ::GDNIHMKMDEG))((::PBYTE)hIl2Cpp + EJGJGNFPHNB_BPJHAOFKNPJ_OFFSET))(BPCOEFHKJDL, NOKCPBHPILN);
	}
};
