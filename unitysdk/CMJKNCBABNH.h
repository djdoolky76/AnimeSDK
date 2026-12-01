#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NJHAJMMJLCG.h"

#define CMJKNCBABNH_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x191CAD60)
#define CMJKNCBABNH_DKPAIFGGFAB_OFFSET UNITYSDK_OFFSET(0x191CAEF0)
#define CMJKNCBABNH__CTOR_OFFSET UNITYSDK_OFFSET(0x191CAFA0)

inline static constexpr unsigned int CMJKNCBABNH_TypeDefinitionIndex = 42271;

class CMJKNCBABNH : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMJKNCBABNH__CTOR_OFFSET))(this);
	}

	::System::Void CLGJDFILACJ(::NJHAJMMJLCG JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::NJHAJMMJLCG))((::PBYTE)hIl2Cpp + CMJKNCBABNH_CLGJDFILACJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void DKPAIFGGFAB(::NJHAJMMJLCG JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::NJHAJMMJLCG))((::PBYTE)hIl2Cpp + CMJKNCBABNH_DKPAIFGGFAB_OFFSET))(this, JFOCNGJBBPF);
	}
};
