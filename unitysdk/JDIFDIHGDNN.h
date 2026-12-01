#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JDIFDIHGDNN__CTOR_OFFSET UNITYSDK_OFFSET(0x20F62340)

inline static constexpr unsigned int JDIFDIHGDNN_TypeDefinitionIndex = 30034;

class JDIFDIHGDNN : public ::System::Object
{
public:
	// static const ::System::UInt64 NDDMKDCLNNN = 0x6A1168B1; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDIFDIHGDNN__CTOR_OFFSET))(this);
	}
};
