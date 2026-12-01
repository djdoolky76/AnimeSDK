#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/DualQuaternion.h"

namespace UnityEngine { class Transform; }

#define LIICGIFMIIA_FHBKBEOKDDL_FBKGJDHAGPG_OFFSET UNITYSDK_OFFSET(0x15A0AFE0)
#define LIICGIFMIIA_FHBKBEOKDDL__CTOR_OFFSET UNITYSDK_OFFSET(0x15A0AFD0)

inline static constexpr unsigned int LIICGIFMIIA_FHBKBEOKDDL_TypeDefinitionIndex = 45776;

class LIICGIFMIIA_FHBKBEOKDDL : public ::System::Object
{
public:
	::UnityEngine::Transform* CBDMOGKMJNH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIICGIFMIIA_FHBKBEOKDDL__CTOR_OFFSET))(this);
	}

	::Foundation::DualQuaternion FBKGJDHAGPG()
	{
		return ((::Foundation::DualQuaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + LIICGIFMIIA_FHBKBEOKDDL_FBKGJDHAGPG_OFFSET))(this);
	}
};
