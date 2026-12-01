#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OBJGCJIOMMG__CTOR_OFFSET UNITYSDK_OFFSET(0x18A71F10)

inline static constexpr unsigned int OBJGCJIOMMG_TypeDefinitionIndex = 53608;

class OBJGCJIOMMG : public ::System::Object
{
public:
	// static const ::System::Int32 DMNJFJDLLOA = 0x1; // 0x0
	// static const ::System::Int32 MCPMBLJMFIK = 0x2; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJGCJIOMMG__CTOR_OFFSET))(this);
	}
};
