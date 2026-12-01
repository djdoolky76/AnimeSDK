#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NMGDCMCHKDP__CTOR_OFFSET UNITYSDK_OFFSET(0x12020350)

inline static constexpr unsigned int NMGDCMCHKDP_TypeDefinitionIndex = 50168;

class NMGDCMCHKDP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMGDCMCHKDP__CTOR_OFFSET))(this);
	}
};
