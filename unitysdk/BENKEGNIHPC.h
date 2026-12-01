#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IJJFKGFGBFE.h"

#define BENKEGNIHPC__CTOR_OFFSET UNITYSDK_OFFSET(0x140013B0)

inline static constexpr unsigned int BENKEGNIHPC_TypeDefinitionIndex = 49092;

class BENKEGNIHPC : public ::IJJFKGFGBFE
{
public:
	::System::Void _ctor(::System::UInt64 AAEMEFBLJJB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + BENKEGNIHPC__CTOR_OFFSET))(this, AAEMEFBLJJB);
	}
};
