#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define LIICGIFMIIA_DABMEMEEJMB_GLPBPGLEDOL_OFFSET UNITYSDK_OFFSET(0x126642F0)
#define LIICGIFMIIA_DABMEMEEJMB__CTOR_OFFSET UNITYSDK_OFFSET(0x126642E0)

inline static constexpr unsigned int LIICGIFMIIA_DABMEMEEJMB_TypeDefinitionIndex = 45777;

class LIICGIFMIIA_DABMEMEEJMB : public ::System::Object
{
public:
	::UnityEngine::Transform* CBDMOGKMJNH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIICGIFMIIA_DABMEMEEJMB__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 GLPBPGLEDOL()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + LIICGIFMIIA_DABMEMEEJMB_GLPBPGLEDOL_OFFSET))(this);
	}
};
