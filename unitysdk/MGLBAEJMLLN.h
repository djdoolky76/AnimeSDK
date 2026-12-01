#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MGLBAEJMLLN__CTOR_OFFSET UNITYSDK_OFFSET(0x122FBF90)

inline static constexpr unsigned int MGLBAEJMLLN_TypeDefinitionIndex = 60361;

class MGLBAEJMLLN : public ::System::Object
{
public:
	::System::Int32 NCOLDDKFOPE; // 0x10
	::System::Int32 JNLKHNMEPEO; // 0x14
	::System::Int32 JKMJGNFPOPD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLBAEJMLLN__CTOR_OFFSET))(this);
	}
};
