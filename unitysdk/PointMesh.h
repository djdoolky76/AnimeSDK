#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector3Int.h"
#include "unitysdk/PointMesh_E901E8D5EDCCEE46.h"

class SimulationSet;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Transform; }

#define POINTMESH_GENERATEPOINTS_OFFSET UNITYSDK_OFFSET(0xB9D8600)
#define POINTMESH_ISPOSITIONINSIDEMODE_OFFSET UNITYSDK_OFFSET(0xB9DB010)
#define POINTMESH_ISSURFACEPOINT_OFFSET UNITYSDK_OFFSET(0xB9DB610)
#define POINTMESH_UPDATE_OFFSET UNITYSDK_OFFSET(0xB9DB9B0)
#define POINTMESH__CTOR_OFFSET UNITYSDK_OFFSET(0xB9DBBF0)

inline static constexpr unsigned int PointMesh_TypeDefinitionIndex = 1102;

class PointMesh : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Boolean raycastTest; // 0x20
	::System::Byte _padding0[0x7];
	::UnityEngine::Transform* raycastTestTrans; // 0x28
	::System::Boolean onlySurface; // 0x30
	::System::Byte _padding1[0x7];
	::System::String* folder; // 0x38
	::UnityEngine::Vector3Int density; // 0x40
	::System::Single randomness; // 0x4C
	::UnityEngine::Vector3 boundMin; // 0x50
	::UnityEngine::Vector3 boundMax; // 0x5C
	::UnityEngine::Texture2D* texture; // 0x68
	::UnityEngine::Transform* targetTrans; // 0x70
	::UnityEngine::ComputeShader* cs_calculatePointData; // 0x78
	::SimulationSet* simulationSet; // 0x80
	::UnityEngine::MeshFilter* debugMeshFilter; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POINTMESH__CTOR_OFFSET))(this);
	}

	::System::Void GeneratePoints()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POINTMESH_GENERATEPOINTS_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POINTMESH_UPDATE_OFFSET))(this);
	}

	::System::Boolean IsPositionInsideMode(::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Vector3 BCE7ABB9696C7107, ::System::Boolean EC2FD93E04AAE760)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + POINTMESH_ISPOSITIONINSIDEMODE_OFFSET))(this, AF78CCBDE604A425, BCE7ABB9696C7107, EC2FD93E04AAE760);
	}

	::System::Boolean IsSurfacePoint(::PointMesh_E901E8D5EDCCEE46 F9EF1CDB5AE4F0DF, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Vector3Int, ::System::Object*>* B471D4EDF5237D6D)
	{
		return ((::System::Boolean(*)(::PVOID, ::PointMesh_E901E8D5EDCCEE46, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Vector3Int, ::System::Object*>*))((::PBYTE)hIl2Cpp + POINTMESH_ISSURFACEPOINT_OFFSET))(this, F9EF1CDB5AE4F0DF, B471D4EDF5237D6D);
	}
};
