#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class NCDPDOICJEF_Settings;

#define NCDPDOICJEF_EGPKBDHCDDJ_OFFSET UNITYSDK_OFFSET(0x20171240)
#define NCDPDOICJEF_GJMPOMEKDJH_OFFSET UNITYSDK_OFFSET(0x20171220)
#define NCDPDOICJEF__CTOR_OFFSET UNITYSDK_OFFSET(0x20171270)

inline static constexpr unsigned int NCDPDOICJEF_TypeDefinitionIndex = 8317;

class NCDPDOICJEF : public ::System::Object
{
public:
	::NCDPDOICJEF_Settings* HINBGFBCNKN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCDPDOICJEF__CTOR_OFFSET))(this);
	}

	::System::Boolean GJMPOMEKDJH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NCDPDOICJEF_GJMPOMEKDJH_OFFSET))(this);
	}

	::UnityEngine::Vector3 EGPKBDHCDDJ()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NCDPDOICJEF_EGPKBDHCDDJ_OFFSET))(this);
	}
};
