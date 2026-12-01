#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define NCDPDOICJEF_SETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x20A175C0)

inline static constexpr unsigned int NCDPDOICJEF_Settings_TypeDefinitionIndex = 8318;

class NCDPDOICJEF_Settings : public ::System::Object
{
public:
	::System::Boolean supportsGyroscope; // 0x10
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 gravity; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCDPDOICJEF_SETTINGS__CTOR_OFFSET))(this);
	}
};
