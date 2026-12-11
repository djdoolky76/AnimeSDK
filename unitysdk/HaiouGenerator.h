#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class GameObject; }

#define HAIOUGENERATOR_GENERATE_OFFSET UNITYSDK_OFFSET(0xC3C9490)
#define HAIOUGENERATOR_UPDATE_OFFSET UNITYSDK_OFFSET(0xC3C9230)
#define HAIOUGENERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xC3C9470)

inline static constexpr unsigned int HaiouGenerator_TypeDefinitionIndex = 12688;

class HaiouGenerator : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Int32 number; // 0x20
	::System::Single minScale; // 0x24
	::System::Single maxScale; // 0x28
	::UnityEngine::Vector3 bound; // 0x2C
	::UnityEngine::GameObject* prefab; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAIOUGENERATOR__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAIOUGENERATOR_UPDATE_OFFSET))(this);
	}

	::System::Void Generate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAIOUGENERATOR_GENERATE_OFFSET))(this);
	}
};
