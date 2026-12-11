#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Mesh; }

#define SPINE_UNITY_SPINEMESH_NEWSKELETONMESH_OFFSET UNITYSDK_OFFSET(0x14517680)

namespace Spine::Unity
{
	inline static constexpr unsigned int SpineMesh_TypeDefinitionIndex = 58793;

	class SpineMesh : public ::System::Object
	{
	public:
		static ::UnityEngine::Mesh* NewSkeletonMesh()
		{
			return ((::UnityEngine::Mesh*(*)())((::PBYTE)hIl2Cpp + SPINE_UNITY_SPINEMESH_NEWSKELETONMESH_OFFSET))();
		}
	};
}
