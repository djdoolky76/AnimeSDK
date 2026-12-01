#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HLOFNEMFNCL__CTOR_OFFSET UNITYSDK_OFFSET(0x11B853F0)

inline static constexpr unsigned int HLOFNEMFNCL_TypeDefinitionIndex = 73480;

class HLOFNEMFNCL : public ::System::Object
{
public:
	::System::Int32 EBIMFBOPBPO; // 0x10
	::System::Boolean FNBDDGINFIM; // 0x14
	::System::Byte _padding0[0x3];
	::System::Int32 EJNGDIICFNM; // 0x18

	::System::Void _ctor(::System::Int32 EBIMFBOPBPO, ::System::Int32 EJNGDIICFNM, ::System::Boolean FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + HLOFNEMFNCL__CTOR_OFFSET))(this, EBIMFBOPBPO, EJNGDIICFNM, FNBDDGINFIM);
	}
};
