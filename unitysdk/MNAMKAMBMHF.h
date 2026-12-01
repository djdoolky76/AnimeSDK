#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MNAMKAMBMHF__CTOR_OFFSET UNITYSDK_OFFSET(0x1FCABA70)

inline static constexpr unsigned int MNAMKAMBMHF_TypeDefinitionIndex = 97898;

class MNAMKAMBMHF : public ::System::Object
{
public:
	::System::Int32 GPNAOOPEALG; // 0x10
	::System::Int32 PINABAGKMBB; // 0x14
	::System::Int32 GIGECKIOFPO; // 0x18
	::System::Int32 GFMJNCOHBKB; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNAMKAMBMHF__CTOR_OFFSET))(this);
	}
};
