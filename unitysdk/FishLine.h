#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class LineRenderer; }
namespace UnityEngine { class Transform; }

#define FISHLINE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x8A23F00)
#define FISHLINE_UPDATE_OFFSET UNITYSDK_OFFSET(0x8A23D60)
#define FISHLINE__CTOR_OFFSET UNITYSDK_OFFSET(0x8A23D40)

inline static constexpr unsigned int FishLine_TypeDefinitionIndex = 20194;

class FishLine : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Transform* start; // 0x20
	::UnityEngine::Transform* end; // 0x28
	::UnityEngine::LineRenderer* line; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FISHLINE__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FISHLINE_UPDATE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FISHLINE_ONENABLE_OFFSET))(this);
	}
};
