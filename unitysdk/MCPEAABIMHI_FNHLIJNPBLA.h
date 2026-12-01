#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MCPEAABIMHI_FNHLIJNPBLA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DD2AE0)

inline static constexpr unsigned int MCPEAABIMHI_FNHLIJNPBLA_TypeDefinitionIndex = 60010;

class MCPEAABIMHI_FNHLIJNPBLA : public ::System::Object
{
public:
	::System::Int32 LBNKLNDGJFD; // 0x10
	::System::Single LDBBBJKAMOI; // 0x14
	::System::Int32 HIEFBLJIGBM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPEAABIMHI_FNHLIJNPBLA__CTOR_OFFSET))(this);
	}
};
