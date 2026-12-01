#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EMIGLIJLIOK_FJOMKKGAOED_GEOKDJENICF_OFFSET UNITYSDK_OFFSET(0x156D7160)
#define EMIGLIJLIOK_FJOMKKGAOED_NJFNGMPLGDN_OFFSET UNITYSDK_OFFSET(0x156D7150)
#define EMIGLIJLIOK_FJOMKKGAOED__CTOR_OFFSET UNITYSDK_OFFSET(0x156D7140)

inline static constexpr unsigned int EMIGLIJLIOK_FJOMKKGAOED_TypeDefinitionIndex = 73795;

class EMIGLIJLIOK_FJOMKKGAOED : public ::System::Object
{
public:
	::System::Int32 EKNCKFFNIIM; // 0x10
	::System::Int32 LPODKLBCBMI; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMIGLIJLIOK_FJOMKKGAOED__CTOR_OFFSET))(this);
	}

	::System::Boolean NJFNGMPLGDN(::System::Int32 CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EMIGLIJLIOK_FJOMKKGAOED_NJFNGMPLGDN_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Boolean GEOKDJENICF(::System::Int32 CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EMIGLIJLIOK_FJOMKKGAOED_GEOKDJENICF_OFFSET))(this, CLNKAKKJGIA);
	}
};
