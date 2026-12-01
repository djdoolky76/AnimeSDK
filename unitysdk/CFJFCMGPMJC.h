#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define CFJFCMGPMJC__CTOR_OFFSET UNITYSDK_OFFSET(0x15E4F2C0)

inline static constexpr unsigned int CFJFCMGPMJC_TypeDefinitionIndex = 47689;

class CFJFCMGPMJC : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJFCMGPMJC__CTOR_OFFSET))(this);
	}
};
