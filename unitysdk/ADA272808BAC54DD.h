#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Random; }

#define ADA272808BAC54DD_F8EA604481595B04_OFFSET UNITYSDK_OFFSET(0x13D19B40)
#define ADA272808BAC54DD__CTOR_OFFSET UNITYSDK_OFFSET(0x13D19B80)

inline static constexpr unsigned int ADA272808BAC54DD_TypeDefinitionIndex = 61239;

class ADA272808BAC54DD : public ::System::Object
{
public:
	::System::Random* F1D20822557E0C99; // 0x10

	::System::Void _ctor(::System::Int32 F6BDF3851264A20F)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ADA272808BAC54DD__CTOR_OFFSET))(this, F6BDF3851264A20F);
	}

	::System::Int32 F8EA604481595B04(::System::Int32 A0BEC5EE359AD0CB)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ADA272808BAC54DD_F8EA604481595B04_OFFSET))(this, A0BEC5EE359AD0CB);
	}
};
