#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define GIZMOSPHERE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xB56C890)
#define GIZMOSPHERE__CTOR_OFFSET UNITYSDK_OFFSET(0xB56C870)

inline static constexpr unsigned int GizmoSphere_TypeDefinitionIndex = 7949;

class GizmoSphere : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single explosionRadius; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIZMOSPHERE__CTOR_OFFSET))(this);
	}

	::System::Void OnDrawGizmosSelected()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIZMOSPHERE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
	}
};
