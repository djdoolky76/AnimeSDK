#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GHEBKAKBMOF__CTOR_OFFSET UNITYSDK_OFFSET(0x197DAAB0)

inline static constexpr unsigned int GHEBKAKBMOF_TypeDefinitionIndex = 81163;

class GHEBKAKBMOF : public ::System::Object
{
public:
	::System::Int32 BNPGJIBDEJG; // 0x10
	::System::Int32 EPPGFCPDJPM; // 0x14

	::System::Void _ctor(::System::Int32 CKIGGFCBJBE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GHEBKAKBMOF__CTOR_OFFSET))(this, CKIGGFCBJBE);
	}
};
