#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class MeshRenderer; }

#define BEZIERCURVERIBBON_AWAKE_OFFSET UNITYSDK_OFFSET(0x1D679F50)
#define BEZIERCURVERIBBON_CHECKDIRTY_OFFSET UNITYSDK_OFFSET(0x1D67AB50)
#define BEZIERCURVERIBBON_ESTIMATECURVELENGTH_OFFSET UNITYSDK_OFFSET(0x1D67BFA0)
#define BEZIERCURVERIBBON_FORCEREBUILD_OFFSET UNITYSDK_OFFSET(0x1D67AAB0)
#define BEZIERCURVERIBBON_INITMESH_OFFSET UNITYSDK_OFFSET(0x1D67A0C0)
#define BEZIERCURVERIBBON_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1D67A6F0)
#define BEZIERCURVERIBBON_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x1D67A4C0)
#define BEZIERCURVERIBBON_REGENERATEMESH_OFFSET UNITYSDK_OFFSET(0x1D67ADE0)
#define BEZIERCURVERIBBON_SETENDPOINTS_OFFSET UNITYSDK_OFFSET(0x1D67A960)
#define BEZIERCURVERIBBON_SETENDPOINT_OFFSET UNITYSDK_OFFSET(0x1D67AA50)
#define BEZIERCURVERIBBON_SETSTARTPOINT_OFFSET UNITYSDK_OFFSET(0x1D67A9F0)
#define BEZIERCURVERIBBON_UPDATECOLOR_OFFSET UNITYSDK_OFFSET(0x1D67BD20)
#define BEZIERCURVERIBBON_UPDATEIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0x1D67A560)
#define BEZIERCURVERIBBON_UPDATEMANUALLY_OFFSET UNITYSDK_OFFSET(0x1D67AB00)
#define BEZIERCURVERIBBON_UPDATE_OFFSET UNITYSDK_OFFSET(0x1D67A510)
#define BEZIERCURVERIBBON__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D67C1B0)
#define BEZIERCURVERIBBON__CTOR_OFFSET UNITYSDK_OFFSET(0x1D67C100)

inline static constexpr unsigned int BezierCurveRibbon_TypeDefinitionIndex = 69672;

class BezierCurveRibbon : public ::UnityEngine::MonoBehaviour
{
public:
	static ::System::Int32* StaticGet__ColorID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BezierCurveRibbon_TypeDefinitionIndex)->GetStaticField(0x148F0);
	}
	// static const ::System::Single PositionThreshold; // 0x0
	// static const ::System::Single WidthThreshold; // 0x0
	::System::Int32 segmentsPerMeter; // 0x18
	::System::Single arcAngle; // 0x1C
	::System::Single ribbonWidth; // 0x20
	::System::Single vTilingPerMeter; // 0x24
	::System::Boolean swapUV; // 0x28
	::System::Boolean flipU; // 0x29
	::System::Boolean flipV; // 0x2A
	::System::Boolean enableUV2; // 0x2B
	::System::Boolean enableVertexColorFade; // 0x2C
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector2 fadeRange; // 0x30
	::UnityEngine::Color hdrColor; // 0x38
	::UnityEngine::Vector3 startPoint; // 0x48
	::UnityEngine::Vector3 endPoint; // 0x54
	::UnityEngine::MeshFilter* _meshFilter; // 0x60
	::UnityEngine::MeshRenderer* _meshRenderer; // 0x68
	::UnityEngine::Mesh* _mesh; // 0x70
	::UnityEngine::MaterialPropertyBlock* _mpb; // 0x78
	::UnityEngine::Vector3 _prevStartPoint; // 0x80
	::UnityEngine::Vector3 _prevEndPoint; // 0x8C
	::System::Single _prevWidth; // 0x98
	::UnityEngine::Vector3 _prevPosition; // 0x9C
	::UnityEngine::Quaternion _prevRotation; // 0xA8
	::UnityEngine::Vector3 _prevScale; // 0xB8
	::UnityEngine::Color _prevColor; // 0xC4
	::System::Boolean _dirty; // 0xD4
	::System::Byte _padding1[0x3];
	::Il2CppArray<::UnityEngine::Vector3>* _vertices; // 0xD8
	::Il2CppArray<::UnityEngine::Vector2>* _uvs; // 0xE0
	::Il2CppArray<::UnityEngine::Vector2>* _uv2s; // 0xE8
	::Il2CppArray<::UnityEngine::Color>* _colors; // 0xF0
	::Il2CppArray<::System::Int32>* _triangles; // 0xF8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEZIERCURVERIBBON__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BEZIERCURVERIBBON__CCTOR_OFFSET))();
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEZIERCURVERIBBON_AWAKE_OFFSET))(this);
	}

	::System::Void OnValidate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEZIERCURVERIBBON_ONVALIDATE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEZIERCURVERIBBON_UPDATE_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEZIERCURVERIBBON_ONDESTROY_OFFSET))(this);
	}

	::System::Void SetEndPoints(::UnityEngine::Vector3 start, ::UnityEngine::Vector3 end)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BEZIERCURVERIBBON_SETENDPOINTS_OFFSET))(this, start, end);
	}

	::System::Void SetStartPoint(::UnityEngine::Vector3 start)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BEZIERCURVERIBBON_SETSTARTPOINT_OFFSET))(this, start);
	}

	::System::Void SetEndPoint(::UnityEngine::Vector3 end)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BEZIERCURVERIBBON_SETENDPOINT_OFFSET))(this, end);
	}

	::System::Void ForceRebuild()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEZIERCURVERIBBON_FORCEREBUILD_OFFSET))(this);
	}

	::System::Void UpdateManually()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEZIERCURVERIBBON_UPDATEMANUALLY_OFFSET))(this);
	}

	::System::Void InitMesh()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEZIERCURVERIBBON_INITMESH_OFFSET))(this);
	}

	::System::Void UpdateImmediately()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEZIERCURVERIBBON_UPDATEIMMEDIATELY_OFFSET))(this);
	}

	::System::Void CheckDirty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEZIERCURVERIBBON_CHECKDIRTY_OFFSET))(this);
	}

	::System::Void UpdateColor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEZIERCURVERIBBON_UPDATECOLOR_OFFSET))(this);
	}

	::System::Void RegenerateMesh()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEZIERCURVERIBBON_REGENERATEMESH_OFFSET))(this);
	}

	::System::Single EstimateCurveLength(::UnityEngine::Vector3 a, ::UnityEngine::Vector3 b, ::UnityEngine::Vector3 c)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BEZIERCURVERIBBON_ESTIMATECURVELENGTH_OFFSET))(this, a, b, c);
	}
};
