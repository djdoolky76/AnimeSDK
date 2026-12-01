#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NLIHOEHICEJ_MPIOHNPEEDI.h"

#define LMPBBKOJPCL__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFD0D20)

inline static constexpr unsigned int LMPBBKOJPCL_TypeDefinitionIndex = 80568;

class LMPBBKOJPCL : public ::NLIHOEHICEJ_MPIOHNPEEDI
{
public:
	::System::Void _ctor(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LMPBBKOJPCL__CTOR_OFFSET))(this, NPEBDKCKMOI);
	}
};
