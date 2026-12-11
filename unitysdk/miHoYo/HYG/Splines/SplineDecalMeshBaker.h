#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Splines/SplineModification.h"
#include "unitysdk/UnityEngine/CombineInstance.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine::Splines { class Spline; }
namespace UnityEngine::Splines { class SplineContainer; }

#define MIHOYO_HYG_SPLINES_SPLINEDECALMESHBAKER_ONSPLINECHANGED_OFFSET UNITYSDK_OFFSET(0xB454900)
#define MIHOYO_HYG_SPLINES_SPLINEDECALMESHBAKER__CTOR_OFFSET UNITYSDK_OFFSET(0xB4548B0)

namespace miHoYo::HYG::Splines
{
	inline static constexpr unsigned int SplineDecalMeshBaker_TypeDefinitionIndex = 920;

	class SplineDecalMeshBaker : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Splines::SplineContainer* splineContainer; // 0x20
		::System::Int32 splineNumber; // 0x28
		::UnityEngine::LayerMask layerMask; // 0x2C
		::System::Single maxAngle; // 0x30
		::System::Single extrudeOffset; // 0x34
		::System::Boolean useSplineUp; // 0x38
		::System::Byte _padding0[0x3];
		::System::Int32 placeCount; // 0x3C
		::System::Single splineOffset; // 0x40
		::UnityEngine::Vector3 xyzScale; // 0x44
		::UnityEngine::Material* previewMaterial; // 0x50
		::System::Boolean autoUpdateMesh; // 0x58
		::System::Boolean multipleFootPrint; // 0x59
		::System::Byte _padding1[0x6];
		::Il2CppArray<::System::Object*>* footPrintStructList; // 0x60
		::UnityEngine::Splines::Spline* _spline; // 0x68
		::System::Boolean _isClosedShape; // 0x70
		::System::Byte _padding2[0x7];
		::UnityEngine::Material* _defaultMaterial; // 0x78
		::Il2CppArray<::UnityEngine::Matrix4x4>* _decalToSplineMats; // 0x80
		::Il2CppArray<::UnityEngine::CombineInstance>* _decalMeshInstances; // 0x88
		::System::Boolean _meshDirty; // 0x90
		::System::Byte _padding3[0x7];
		::UnityEngine::Mesh* _mesh; // 0x98
		::System::String* saveMeshPath; // 0xA0
		::System::String* savePrefabPath; // 0xA8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEDECALMESHBAKER__CTOR_OFFSET))(this);
		}

		::System::Void OnSplineChanged(::UnityEngine::Splines::Spline* F9BABE32FF859ED8, ::System::Int32 B7AD691BE0EF9F16, ::UnityEngine::Splines::SplineModification A013044339A111E9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::Spline*, ::System::Int32, ::UnityEngine::Splines::SplineModification))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEDECALMESHBAKER_ONSPLINECHANGED_OFFSET))(this, F9BABE32FF859ED8, B7AD691BE0EF9F16, A013044339A111E9);
		}
	};
}
