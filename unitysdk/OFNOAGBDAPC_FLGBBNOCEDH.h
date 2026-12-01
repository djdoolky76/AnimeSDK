#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DIIAAGCPFNK;

#define OFNOAGBDAPC_FLGBBNOCEDH_EFHLFHHMPCC_OFFSET UNITYSDK_OFFSET(0x143B8B70)
#define OFNOAGBDAPC_FLGBBNOCEDH__CTOR_OFFSET UNITYSDK_OFFSET(0x143B8B60)

inline static constexpr unsigned int OFNOAGBDAPC_FLGBBNOCEDH_TypeDefinitionIndex = 72776;

class OFNOAGBDAPC_FLGBBNOCEDH : public ::System::Object
{
public:
	::System::Int32 BHLIIGBABPB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFNOAGBDAPC_FLGBBNOCEDH__CTOR_OFFSET))(this);
	}

	::System::Boolean EFHLFHHMPCC(::DIIAAGCPFNK* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::DIIAAGCPFNK*))((::PBYTE)hIl2Cpp + OFNOAGBDAPC_FLGBBNOCEDH_EFHLFHHMPCC_OFFSET))(this, CLNKAKKJGIA);
	}
};
