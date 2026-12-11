#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class HYGMirrorGeometry;
class HYGMirrorProxy_E2CF99EA450C9FF8;
class HYGMirrorReflectant;
class HYGMirrorReflectionEffect;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class MeshRenderer; }

#define HYGMIRRORPROXY_GENERATECYLINDERMESH_OFFSET UNITYSDK_OFFSET(0xCF93B30)
#define HYGMIRRORPROXY_GENERATEPLANEMESH_OFFSET UNITYSDK_OFFSET(0xCF932B0)
#define HYGMIRRORPROXY_GENERATESPHEREMESH_OFFSET UNITYSDK_OFFSET(0xCF938E0)
#define HYGMIRRORPROXY_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xCF94480)
#define HYGMIRRORPROXY_PREPARECOMPONENTSFORMESHGENERATION_OFFSET UNITYSDK_OFFSET(0xCF93400)
#define HYGMIRRORPROXY_PRINTREFLECTANTINFORMATION_OFFSET UNITYSDK_OFFSET(0xCF92BE0)
#define HYGMIRRORPROXY_READYFORRENDER_OFFSET UNITYSDK_OFFSET(0xCF94B00)
#define HYGMIRRORPROXY_REGISTERREFLECTANT_OFFSET UNITYSDK_OFFSET(0xCF961F0)
#define HYGMIRRORPROXY_REMOVEREFLECTANT_OFFSET UNITYSDK_OFFSET(0xCF93ED0)
#define HYGMIRRORPROXY_RENDERIMPORTANCE_OFFSET UNITYSDK_OFFSET(0xCF942E0)
#define HYGMIRRORPROXY_SETMATERIALPROPS_DRAWMIRRORREFLECTION_OFFSET UNITYSDK_OFFSET(0xCF95D80)
#define HYGMIRRORPROXY_START_OFFSET UNITYSDK_OFFSET(0xCF94030)
#define HYGMIRRORPROXY_TRYFINDMIRRORMESH_OFFSET UNITYSDK_OFFSET(0xCF93830)
#define HYGMIRRORPROXY_TRYFINDREFLECTIONEFFECT_OFFSET UNITYSDK_OFFSET(0xCF93CC0)
#define HYGMIRRORPROXY_UPDATE_OFFSET UNITYSDK_OFFSET(0xCF96550)
#define HYGMIRRORPROXY__CCTOR_OFFSET UNITYSDK_OFFSET(0xCF93A40)
#define HYGMIRRORPROXY__CTOR_OFFSET UNITYSDK_OFFSET(0xCF966D0)

inline static constexpr unsigned int HYGMirrorProxy_TypeDefinitionIndex = 17013;

class HYGMirrorProxy : public ::UnityEngine::MonoBehaviour
{
public:
	static ::System::Int32* StaticGet_MirrorImposterFaceID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HYGMirrorProxy_TypeDefinitionIndex)->GetStaticField(0x90D8, 1);
	}
	static ::System::Int32* StaticGet_MatrixMirrorWorldToView()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HYGMirrorProxy_TypeDefinitionIndex)->GetStaticField(0x90DC, 1);
	}
	static ::System::Int32* StaticGet_MirrorReflectionOn()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HYGMirrorProxy_TypeDefinitionIndex)->GetStaticField(0x90E0, 1);
	}
	static ::System::Int32* StaticGet_TexMirrorReflectionImposter()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HYGMirrorProxy_TypeDefinitionIndex)->GetStaticField(0x90E4, 1);
	}
	static ::System::Int32* StaticGet_MatrixMirrorWorldToClip()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HYGMirrorProxy_TypeDefinitionIndex)->GetStaticField(0x90E8, 1);
	}
	static ::System::Int32* StaticGet_MirrorReflecantID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HYGMirrorProxy_TypeDefinitionIndex)->GetStaticField(0x90EC, 1);
	}
	static ::System::Int32* StaticGet_MatrixMirrorProjection()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HYGMirrorProxy_TypeDefinitionIndex)->GetStaticField(0x90F0, 1);
	}
	static ::System::Int32* StaticGet_NumReflectantsForThisMirror()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HYGMirrorProxy_TypeDefinitionIndex)->GetStaticField(0x90F4, 1);
	}
	static ::System::Int32* StaticGet_TexDepthMirrorReflectionImposter()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HYGMirrorProxy_TypeDefinitionIndex)->GetStaticField(0x90F8, 1);
	}
	static ::System::Int32* StaticGet_ImposterCameraOrthoParams()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HYGMirrorProxy_TypeDefinitionIndex)->GetStaticField(0x90FC, 1);
	}
	::UnityEngine::Camera* _mainCam; // 0x20
	::HYGMirrorReflectionEffect* reflEffect; // 0x28
	::HYGMirrorGeometry* MirrorSurface; // 0x30
	::System::Collections::Generic::List_1<::UnityEngine::MeshRenderer*>* MirrorRenderers; // 0x38
	::System::Collections::Generic::List_1<::HYGMirrorReflectant*>* Reflectants; // 0x40
	::System::Single PlaneWidth; // 0x48
	::System::Single PlaneLength; // 0x4C
	::System::Single CylinderBottomRadius; // 0x50
	::System::Single CylinderTopRadius; // 0x54
	::System::Single CylinderLength; // 0x58
	::System::Int32 CylinderSlices; // 0x5C
	::System::Int32 CylinderSliceSteps; // 0x60
	::System::Int32 CylinderStacks; // 0x64
	::System::Boolean CylinderInvertFaces; // 0x68
	::System::Boolean CylinderCapTop; // 0x69
	::System::Boolean CylinderCapBottom; // 0x6A
	::System::Byte _padding0[0x1];
	::System::Single SphereRadius; // 0x6C
	::System::Int32 SphereSlices; // 0x70
	::System::Int32 SphereStacks; // 0x74
	::System::Int32 SphereSliceSteps; // 0x78
	::System::Boolean SphereInvertFaces; // 0x7C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGMIRRORPROXY__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORPROXY__CTOR_OFFSET))(this);
	}

	::System::Void PrintReflectantInformation()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORPROXY_PRINTREFLECTANTINFORMATION_OFFSET))(this);
	}

	::System::Void GeneratePlaneMesh()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORPROXY_GENERATEPLANEMESH_OFFSET))(this);
	}

	::System::Boolean TryFindMirrorMesh()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORPROXY_TRYFINDMIRRORMESH_OFFSET))(this);
	}

	::System::Void GenerateCylinderMesh()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORPROXY_GENERATECYLINDERMESH_OFFSET))(this);
	}

	::System::Boolean TryFindReflectionEffect()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORPROXY_TRYFINDREFLECTIONEFFECT_OFFSET))(this);
	}

	::System::Void RemoveReflectant(::HYGMirrorReflectant* B9061871CBBC2B8A)
	{
		return ((::System::Void(*)(::PVOID, ::HYGMirrorReflectant*))((::PBYTE)hIl2Cpp + HYGMIRRORPROXY_REMOVEREFLECTANT_OFFSET))(this, B9061871CBBC2B8A);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORPROXY_START_OFFSET))(this);
	}

	::System::Void GenerateSphereMesh()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORPROXY_GENERATESPHEREMESH_OFFSET))(this);
	}

	::System::Single RenderImportance()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORPROXY_RENDERIMPORTANCE_OFFSET))(this);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORPROXY_LATEUPDATE_OFFSET))(this);
	}

	::System::Boolean ReadyForRender()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORPROXY_READYFORRENDER_OFFSET))(this);
	}

	::System::Boolean RegisterReflectant(::HYGMirrorReflectant* B9061871CBBC2B8A)
	{
		return ((::System::Boolean(*)(::PVOID, ::HYGMirrorReflectant*))((::PBYTE)hIl2Cpp + HYGMIRRORPROXY_REGISTERREFLECTANT_OFFSET))(this, B9061871CBBC2B8A);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORPROXY_UPDATE_OFFSET))(this);
	}

	::System::Void SetMaterialProps_DrawMirrorReflection(::UnityEngine::Material* F1CD1F88EA7405C7, ::HYGMirrorProxy_E2CF99EA450C9FF8* E7DEE4FDA50CB955)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::HYGMirrorProxy_E2CF99EA450C9FF8*))((::PBYTE)hIl2Cpp + HYGMIRRORPROXY_SETMATERIALPROPS_DRAWMIRRORREFLECTION_OFFSET))(this, F1CD1F88EA7405C7, E7DEE4FDA50CB955);
	}

	::System::Void PrepareComponentsForMeshGeneration(::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::MeshFilter*& F38D6CE526BC321B, ::UnityEngine::MeshRenderer*& B139C40FA156547E)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*, ::UnityEngine::MeshFilter*&, ::UnityEngine::MeshRenderer*&))((::PBYTE)hIl2Cpp + HYGMIRRORPROXY_PREPARECOMPONENTSFORMESHGENERATION_OFFSET))(this, F4EB4AC59F63464E, F38D6CE526BC321B, B139C40FA156547E);
	}
};
