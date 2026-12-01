#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define LIICGIFMIIA_FODBIHGHEJM_NCBKKICICKH_OFFSET UNITYSDK_OFFSET(0x15D8CAB0)
#define LIICGIFMIIA_FODBIHGHEJM__CTOR_OFFSET UNITYSDK_OFFSET(0x15D8CAA0)

inline static constexpr unsigned int LIICGIFMIIA_FODBIHGHEJM_TypeDefinitionIndex = 45774;

class LIICGIFMIIA_FODBIHGHEJM : public ::System::Object
{
public:
	::UnityEngine::Transform* CBDMOGKMJNH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIICGIFMIIA_FODBIHGHEJM__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 NCBKKICICKH()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + LIICGIFMIIA_FODBIHGHEJM_NCBKKICICKH_OFFSET))(this);
	}
};
