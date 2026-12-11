#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }

#define POINTMESHTEST_UPDATE_OFFSET UNITYSDK_OFFSET(0xA9BECC0)
#define POINTMESHTEST__CTOR_OFFSET UNITYSDK_OFFSET(0xA9BECA0)

inline static constexpr unsigned int PointMeshTest_TypeDefinitionIndex = 448;

class PointMeshTest : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Camera* cam; // 0x20
	::UnityEngine::Material* material; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POINTMESHTEST__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POINTMESHTEST_UPDATE_OFFSET))(this);
	}
};
