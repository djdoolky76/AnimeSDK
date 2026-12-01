#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DKMIOCNKBHF__CTOR_OFFSET UNITYSDK_OFFSET(0x161CC7B0)

inline static constexpr unsigned int DKMIOCNKBHF_TypeDefinitionIndex = 41831;

class DKMIOCNKBHF : public ::System::Object
{
public:
	::System::Int32 NMBKKBHDBMA; // 0x10
	::System::Int32 EBIMFBOPBPO; // 0x14

	::System::Void _ctor(::System::Int32 EBIMFBOPBPO, ::System::Int32 NMBKKBHDBMA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DKMIOCNKBHF__CTOR_OFFSET))(this, EBIMFBOPBPO, NMBKKBHDBMA);
	}
};
