#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define JNBICEMGEBI_MJHMJFDHMJC_DMCHHDLMIPF_OFFSET UNITYSDK_OFFSET(0x15B35190)
#define JNBICEMGEBI_MJHMJFDHMJC_EKHMNAHAPGL_OFFSET UNITYSDK_OFFSET(0x15B35180)
#define JNBICEMGEBI_MJHMJFDHMJC__CTOR_OFFSET UNITYSDK_OFFSET(0x15B35170)

inline static constexpr unsigned int JNBICEMGEBI_MJHMJFDHMJC_TypeDefinitionIndex = 85767;

class JNBICEMGEBI_MJHMJFDHMJC : public ::System::Object
{
public:
	::UnityEngine::Vector3 JJIHMEGADIF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBICEMGEBI_MJHMJFDHMJC__CTOR_OFFSET))(this);
	}

	::System::Single EKHMNAHAPGL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBICEMGEBI_MJHMJFDHMJC_EKHMNAHAPGL_OFFSET))(this);
	}

	::System::Single DMCHHDLMIPF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBICEMGEBI_MJHMJFDHMJC_DMCHHDLMIPF_OFFSET))(this);
	}
};
