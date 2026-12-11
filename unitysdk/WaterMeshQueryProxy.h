#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Mesh; }

#define WATERMESHQUERYPROXY_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC57FEF0)
#define WATERMESHQUERYPROXY__CTOR_OFFSET UNITYSDK_OFFSET(0xC57FED0)

inline static constexpr unsigned int WaterMeshQueryProxy_TypeDefinitionIndex = 13254;

class WaterMeshQueryProxy : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Mesh* proxy; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + WATERMESHQUERYPROXY__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + WATERMESHQUERYPROXY_ONENABLE_OFFSET))(this);
	}
};
