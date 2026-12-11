#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Cinemachine { class CinemachineSmoothPath; }
namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }

#define MIHOYO_HYG_RENDER_SMOOTHPATHTOMESH_ENSURECLEARMESH_OFFSET UNITYSDK_OFFSET(0x9C5BC70)
#define MIHOYO_HYG_RENDER_SMOOTHPATHTOMESH_ENSUREMATERIAL_OFFSET UNITYSDK_OFFSET(0x9C5D780)
#define MIHOYO_HYG_RENDER_SMOOTHPATHTOMESH_EVALUATELOCALPOSITIONTANGENTUP_OFFSET UNITYSDK_OFFSET(0x9C5B820)
#define MIHOYO_HYG_RENDER_SMOOTHPATHTOMESH_GENERATESTRIPMESH_OFFSET UNITYSDK_OFFSET(0x9C5C020)
#define MIHOYO_HYG_RENDER_SMOOTHPATHTOMESH_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x9C5BE40)
#define MIHOYO_HYG_RENDER_SMOOTHPATHTOMESH_ONENABLE_OFFSET UNITYSDK_OFFSET(0x9C5BF80)
#define MIHOYO_HYG_RENDER_SMOOTHPATHTOMESH_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x9C5D980)
#define MIHOYO_HYG_RENDER_SMOOTHPATHTOMESH_SAVEMESHASSET_OFFSET UNITYSDK_OFFSET(0x9C5B780)
#define MIHOYO_HYG_RENDER_SMOOTHPATHTOMESH_UPDATE_OFFSET UNITYSDK_OFFSET(0x9C5BEE0)
#define MIHOYO_HYG_RENDER_SMOOTHPATHTOMESH__CTOR_OFFSET UNITYSDK_OFFSET(0x9C5DA20)

namespace miHoYo::HYG::Render
{
	inline static constexpr unsigned int SmoothPathToMesh_TypeDefinitionIndex = 22639;

	class SmoothPathToMesh : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Cinemachine::CinemachineSmoothPath* smoothPath; // 0x20
		::UnityEngine::Mesh* _generatedMesh; // 0x28
		::System::Boolean _isClosedShape; // 0x30
		::System::Byte _padding0[0x7];
		::UnityEngine::Material* _defaultMaterial; // 0x38
		::System::Int32 segmentsAxial; // 0x40
		::System::Int32 segmentsRadial; // 0x44
		::System::Single width; // 0x48
		::System::Single extrusion; // 0x4C
		::System::Boolean revertU; // 0x50
		::System::Boolean revertV; // 0x51
		::System::Byte _padding1[0x6];
		::UnityEngine::Material* previewMaterial; // 0x58
		::System::Boolean castShadow; // 0x60
		::System::Byte _padding2[0x7];
		::System::String* saveMeshPath; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_SMOOTHPATHTOMESH__CTOR_OFFSET))(this);
		}

		::System::Void SaveMeshAsset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_SMOOTHPATHTOMESH_SAVEMESHASSET_OFFSET))(this);
		}

		::System::Void EvaluateLocalPositionTangentUp(::Cinemachine::CinemachineSmoothPath* F3750C4E81B54C2E, ::System::Single A1602CC9D020D358, ::UnityEngine::Vector3& AF78CCBDE604A425, ::UnityEngine::Vector3& F85EE9FB5BE0B98D, ::UnityEngine::Vector3& BDB3D854A5FFD6D7)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineSmoothPath*, ::System::Single, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_SMOOTHPATHTOMESH_EVALUATELOCALPOSITIONTANGENTUP_OFFSET))(this, F3750C4E81B54C2E, A1602CC9D020D358, AF78CCBDE604A425, F85EE9FB5BE0B98D, BDB3D854A5FFD6D7);
		}

		::UnityEngine::Mesh* EnsureClearMesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_SMOOTHPATHTOMESH_ENSURECLEARMESH_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_SMOOTHPATHTOMESH_ONDISABLE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_SMOOTHPATHTOMESH_UPDATE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_SMOOTHPATHTOMESH_ONENABLE_OFFSET))(this);
		}

		::UnityEngine::Material* EnsureMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_SMOOTHPATHTOMESH_ENSUREMATERIAL_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_SMOOTHPATHTOMESH_ONVALIDATE_OFFSET))(this);
		}

		::System::Void GenerateStripMesh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_SMOOTHPATHTOMESH_GENERATESTRIPMESH_OFFSET))(this);
		}
	};
}
