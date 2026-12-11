#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkUnitySoundEngine.h"

#define AKSOUNDENGINE__CTOR_OFFSET UNITYSDK_OFFSET(0x615E5F0)

inline static constexpr unsigned int AkSoundEngine_TypeDefinitionIndex = 55913;

class AkSoundEngine : public ::AkUnitySoundEngine
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSOUNDENGINE__CTOR_OFFSET))(this);
	}
};
