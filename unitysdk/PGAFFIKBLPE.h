#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PGAFFIKBLPE__CTOR_OFFSET UNITYSDK_OFFSET(0x15391ED0)

inline static constexpr unsigned int PGAFFIKBLPE_TypeDefinitionIndex = 77254;

class PGAFFIKBLPE : public ::System::Object
{
public:
	// static const ::System::Int32 KNLGAOGMOOP = 0x5; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGAFFIKBLPE__CTOR_OFFSET))(this);
	}
};
