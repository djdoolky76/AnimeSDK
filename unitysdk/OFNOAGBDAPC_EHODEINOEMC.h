#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DIIAAGCPFNK;

#define OFNOAGBDAPC_EHODEINOEMC_NFFFFAONFNJ_OFFSET UNITYSDK_OFFSET(0x17A12AD0)
#define OFNOAGBDAPC_EHODEINOEMC__CTOR_OFFSET UNITYSDK_OFFSET(0x17A12AC0)

inline static constexpr unsigned int OFNOAGBDAPC_EHODEINOEMC_TypeDefinitionIndex = 72775;

class OFNOAGBDAPC_EHODEINOEMC : public ::System::Object
{
public:
	::System::Int32 ALLHFMLMDOJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFNOAGBDAPC_EHODEINOEMC__CTOR_OFFSET))(this);
	}

	::System::Boolean NFFFFAONFNJ(::DIIAAGCPFNK* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::DIIAAGCPFNK*))((::PBYTE)hIl2Cpp + OFNOAGBDAPC_EHODEINOEMC_NFFFFAONFNJ_OFFSET))(this, CLNKAKKJGIA);
	}
};
