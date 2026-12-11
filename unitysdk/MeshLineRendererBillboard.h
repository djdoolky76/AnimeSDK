#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Mesh; }

#define MESHLINERENDERERBILLBOARD_APPLYBILLBOARD_OFFSET UNITYSDK_OFFSET(0xB7636C0)
#define MESHLINERENDERERBILLBOARD_CLEANUP_OFFSET UNITYSDK_OFFSET(0xB762F20)
#define MESHLINERENDERERBILLBOARD_GROUPVERTICESINTORINGS_OFFSET UNITYSDK_OFFSET(0xB762780)
#define MESHLINERENDERERBILLBOARD_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB761630)
#define MESHLINERENDERERBILLBOARD_ONBEGINCAMERARENDERING_OFFSET UNITYSDK_OFFSET(0xB761330)
#define MESHLINERENDERERBILLBOARD_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xB763320)
#define MESHLINERENDERERBILLBOARD_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB7640C0)
#define MESHLINERENDERERBILLBOARD_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB7634F0)
#define MESHLINERENDERERBILLBOARD_ONPRERENDERCAMERA_OFFSET UNITYSDK_OFFSET(0xB763270)
#define MESHLINERENDERERBILLBOARD_UPDATEFORCAMERA_OFFSET UNITYSDK_OFFSET(0xB7613E0)
#define MESHLINERENDERERBILLBOARD__CTOR_OFFSET UNITYSDK_OFFSET(0xB761310)

inline static constexpr unsigned int MeshLineRendererBillboard_TypeDefinitionIndex = 8675;

class MeshLineRendererBillboard : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single uvGroupingThreshold; // 0x20
	::System::Byte _padding0[0x4];
	::UnityEngine::Camera* targetCamera; // 0x28
	::UnityEngine::Mesh* _clonedMesh; // 0x30
	::UnityEngine::Mesh* _originalMesh; // 0x38
	::UnityEngine::Mesh* _serializedOriginalMesh; // 0x40
	::Il2CppArray<::UnityEngine::Vector3>* _originalVertices; // 0x48
	::Il2CppArray<::UnityEngine::Vector3>* _modifiedVertices; // 0x50
	::Il2CppArray<::UnityEngine::Vector3>* _modifiedNormals; // 0x58
	::Il2CppArray<::System::Int32>* _vertexRingIndex; // 0x60
	::Il2CppArray<::UnityEngine::Vector3>* _ringCenters; // 0x68
	::Il2CppArray<::UnityEngine::Vector3>* _spineTangents; // 0x70
	::Il2CppArray<::UnityEngine::Vector3>* _offsetFromCenter; // 0x78
	::Il2CppArray<::System::Single>* _signedWidthOffset; // 0x80
	::System::Boolean _initialized; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHLINERENDERERBILLBOARD__CTOR_OFFSET))(this);
	}

	::System::Void OnBeginCameraRendering(::UnityEngine::Rendering::ScriptableRenderContext B3A520062982CAA4, ::UnityEngine::Camera* A28C0032EBE9726B)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + MESHLINERENDERERBILLBOARD_ONBEGINCAMERARENDERING_OFFSET))(this, B3A520062982CAA4, A28C0032EBE9726B);
	}

	::System::Void Initialize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHLINERENDERERBILLBOARD_INITIALIZE_OFFSET))(this);
	}

	::System::Void Cleanup()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHLINERENDERERBILLBOARD_CLEANUP_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Int32>*>* GroupVerticesIntoRings(::Il2CppArray<::UnityEngine::Vector2>* F87CF7A1DD361F6E, ::System::Int32 EEEFEBFF36098250)
	{
		return ((::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Int32>*>*(*)(::PVOID, ::Il2CppArray<::UnityEngine::Vector2>*, ::System::Int32))((::PBYTE)hIl2Cpp + MESHLINERENDERERBILLBOARD_GROUPVERTICESINTORINGS_OFFSET))(this, F87CF7A1DD361F6E, EEEFEBFF36098250);
	}

	::System::Void OnPreRenderCamera(::UnityEngine::Camera* A28C0032EBE9726B)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + MESHLINERENDERERBILLBOARD_ONPRERENDERCAMERA_OFFSET))(this, A28C0032EBE9726B);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHLINERENDERERBILLBOARD_ONDESTROY_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHLINERENDERERBILLBOARD_ONENABLE_OFFSET))(this);
	}

	::System::Void ApplyBillboard(::UnityEngine::Vector3 E972122C29A46DBD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MESHLINERENDERERBILLBOARD_APPLYBILLBOARD_OFFSET))(this, E972122C29A46DBD);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHLINERENDERERBILLBOARD_ONDISABLE_OFFSET))(this);
	}

	::System::Void UpdateForCamera(::UnityEngine::Camera* A28C0032EBE9726B)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + MESHLINERENDERERBILLBOARD_UPDATEFORCAMERA_OFFSET))(this, A28C0032EBE9726B);
	}
};
