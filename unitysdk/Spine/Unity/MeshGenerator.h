#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/Unity/MeshGenerator_Settings.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/Spine/Unity/MeshGeneratorBuffers.h"
#include "unitysdk/Spine/Unity/SubmeshInstruction.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace Spine { class Skeleton; }
namespace Spine { class SkeletonClipping; }
namespace Spine { class Slot; }
namespace Spine { template <typename T> class ExposedList_1; }
namespace Spine::Unity { class SkeletonRendererInstruction; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }

#define SPINE_UNITY_MESHGENERATOR_ADDATTACHMENTTINTBLACK_OFFSET UNITYSDK_OFFSET(0x1451DD30)
#define SPINE_UNITY_MESHGENERATOR_ADDSUBMESH_OFFSET UNITYSDK_OFFSET(0x1451C540)
#define SPINE_UNITY_MESHGENERATOR_BEGIN_OFFSET UNITYSDK_OFFSET(0x1451C3E0)
#define SPINE_UNITY_MESHGENERATOR_BUILDMESHWITHARRAYS_OFFSET UNITYSDK_OFFSET(0x14519720)
#define SPINE_UNITY_MESHGENERATOR_BUILDMESH_OFFSET UNITYSDK_OFFSET(0x1451C480)
#define SPINE_UNITY_MESHGENERATOR_ENSUREVERTEXCAPACITY_OFFSET UNITYSDK_OFFSET(0x1451FD50)
#define SPINE_UNITY_MESHGENERATOR_FILLLATEVERTEXDATA_OFFSET UNITYSDK_OFFSET(0x1451E700)
#define SPINE_UNITY_MESHGENERATOR_FILLTRIANGLES_OFFSET UNITYSDK_OFFSET(0x1451C330)
#define SPINE_UNITY_MESHGENERATOR_FILLVERTEXDATA_OFFSET UNITYSDK_OFFSET(0x1451F3A0)
#define SPINE_UNITY_MESHGENERATOR_GENERATESINGLESUBMESHINSTRUCTION_OFFSET UNITYSDK_OFFSET(0x1451DE80)
#define SPINE_UNITY_MESHGENERATOR_GENERATESKELETONRENDERERINSTRUCTION_OFFSET UNITYSDK_OFFSET(0x1451B640)
#define SPINE_UNITY_MESHGENERATOR_GETMESHBOUNDS_OFFSET UNITYSDK_OFFSET(0x1451FBF0)
#define SPINE_UNITY_MESHGENERATOR_GET_BUFFERS_OFFSET UNITYSDK_OFFSET(0x1451ED60)
#define SPINE_UNITY_MESHGENERATOR_GET_SKELETONCLIPPING_OFFSET UNITYSDK_OFFSET(0x1451B630)
#define SPINE_UNITY_MESHGENERATOR_GET_VERTEXCOUNT_OFFSET UNITYSDK_OFFSET(0x1451E6E0)
#define SPINE_UNITY_MESHGENERATOR_PREPAREOPTIONALUVBUFFER_OFFSET UNITYSDK_OFFSET(0x1451B410)
#define SPINE_UNITY_MESHGENERATOR_REQUIRESMULTIPLESUBMESHESBYDRAWORDER_OFFSET UNITYSDK_OFFSET(0x1451EF90)
#define SPINE_UNITY_MESHGENERATOR_RESIZEOPTIONALUVBUFFER_OFFSET UNITYSDK_OFFSET(0x1451EA90)
#define SPINE_UNITY_MESHGENERATOR_SCALEANDOFFSETVERTEXDATA_OFFSET UNITYSDK_OFFSET(0x1451C220)
#define SPINE_UNITY_MESHGENERATOR_SCALEVERTEXDATA_OFFSET UNITYSDK_OFFSET(0x1451FC70)
#define SPINE_UNITY_MESHGENERATOR_SOLVETANGENTS2DBUFFER_OFFSET UNITYSDK_OFFSET(0x1451B4E0)
#define SPINE_UNITY_MESHGENERATOR_SOLVETANGENTS2DENSURESIZE_OFFSET UNITYSDK_OFFSET(0x1451EA30)
#define SPINE_UNITY_MESHGENERATOR_SOLVETANGENTS2DTRIANGLES_OFFSET UNITYSDK_OFFSET(0x1451D7E0)
#define SPINE_UNITY_MESHGENERATOR_TRYREPLACEMATERIALS_OFFSET UNITYSDK_OFFSET(0x1451EDD0)
#define SPINE_UNITY_MESHGENERATOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x1451DC10)
#define SPINE_UNITY_MESHGENERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1451EAE0)

namespace Spine::Unity
{
	inline static constexpr unsigned int MeshGenerator_TypeDefinitionIndex = 58799;

	class MeshGenerator : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::Vector2>** StaticGet_AttachmentUVs()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(MeshGenerator_TypeDefinitionIndex)->GetStaticField(0x2D000, 2);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::Color32>** StaticGet_AttachmentColors32()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Color32>**)Il2CppClass::FromTypeDefinitionIndex(MeshGenerator_TypeDefinitionIndex)->GetStaticField(0x2D008, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Int32>** StaticGet_AttachmentIndices()
		{
			return (::System::Collections::Generic::List_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MeshGenerator_TypeDefinitionIndex)->GetStaticField(0x2D010, 2);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::Vector3>** StaticGet_AttachmentVerts()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(MeshGenerator_TypeDefinitionIndex)->GetStaticField(0x2D018, 2);
		}
		::Spine::Unity::MeshGenerator_Settings settings; // 0x10
		::Spine::ExposedList_1<::UnityEngine::Vector3>* vertexBuffer; // 0x20
		::Spine::ExposedList_1<::UnityEngine::Vector2>* uvBuffer; // 0x28
		::Spine::ExposedList_1<::UnityEngine::Color32>* colorBuffer; // 0x30
		::Spine::ExposedList_1<::Spine::ExposedList_1<::System::Int32>*>* submeshes; // 0x38
		::UnityEngine::Vector2 meshBoundsMin; // 0x40
		::UnityEngine::Vector2 meshBoundsMax; // 0x48
		::System::Single meshBoundsThickness; // 0x50
		::System::Int32 submeshIndex; // 0x54
		::Spine::SkeletonClipping* clipper; // 0x58
		::Il2CppArray<::System::Single>* tempVerts; // 0x60
		::Il2CppArray<::System::Int32>* regionTriangles; // 0x68
		::Il2CppArray<::UnityEngine::Vector3>* normals; // 0x70
		::Il2CppArray<::UnityEngine::Vector4>* tangents; // 0x78
		::Il2CppArray<::UnityEngine::Vector2>* tempTanBuffer; // 0x80
		::Spine::ExposedList_1<::UnityEngine::Vector2>* uv2; // 0x88
		::Spine::ExposedList_1<::UnityEngine::Vector2>* uv3; // 0x90

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SPINE_UNITY_MESHGENERATOR__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_MESHGENERATOR__CTOR_OFFSET))(this);
		}

		::System::Void BuildMeshWithArrays(::Spine::Unity::SkeletonRendererInstruction* E8D3492C3C534E7C, ::System::Boolean B39BD8B2DAE4D5E3)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::SkeletonRendererInstruction*, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_UNITY_MESHGENERATOR_BUILDMESHWITHARRAYS_OFFSET))(this, E8D3492C3C534E7C, B39BD8B2DAE4D5E3);
		}

		static ::System::Void SolveTangents2DBuffer(::Il2CppArray<::UnityEngine::Vector4>* F1875081A71D80D5, ::Il2CppArray<::UnityEngine::Vector2>* EA3666AAE05B08B2, ::System::Int32 EEEFEBFF36098250)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::Vector4>*, ::Il2CppArray<::UnityEngine::Vector2>*, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_UNITY_MESHGENERATOR_SOLVETANGENTS2DBUFFER_OFFSET))(F1875081A71D80D5, EA3666AAE05B08B2, EEEFEBFF36098250);
		}

		::Spine::SkeletonClipping* get_SkeletonClipping()
		{
			return ((::Spine::SkeletonClipping*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_MESHGENERATOR_GET_SKELETONCLIPPING_OFFSET))(this);
		}

		static ::System::Void GenerateSkeletonRendererInstruction(::Spine::Unity::SkeletonRendererInstruction* EBDFB390F985A5C7, ::Spine::Skeleton* FFC60BB38CFB86EF, ::System::Collections::Generic::Dictionary_2<::Spine::Slot*, ::UnityEngine::Material*>* F8D522A1A62DA293, ::System::Collections::Generic::List_1<::Spine::Slot*>* A2C474858C8D25DF, ::System::Boolean AF392126587EAA9F, ::System::Boolean F50780A7F7DBD9F1)
		{
			return ((::System::Void(*)(::Spine::Unity::SkeletonRendererInstruction*, ::Spine::Skeleton*, ::System::Collections::Generic::Dictionary_2<::Spine::Slot*, ::UnityEngine::Material*>*, ::System::Collections::Generic::List_1<::Spine::Slot*>*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_UNITY_MESHGENERATOR_GENERATESKELETONRENDERERINSTRUCTION_OFFSET))(EBDFB390F985A5C7, FFC60BB38CFB86EF, F8D522A1A62DA293, A2C474858C8D25DF, AF392126587EAA9F, F50780A7F7DBD9F1);
		}

		::System::Void ScaleAndOffsetVertexData(::System::Single BE6B880A8A179B1B, ::UnityEngine::Vector2 B8C644FF2221DFB2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + SPINE_UNITY_MESHGENERATOR_SCALEANDOFFSETVERTEXDATA_OFFSET))(this, BE6B880A8A179B1B, B8C644FF2221DFB2);
		}

		::System::Void FillTriangles(::UnityEngine::Mesh* F4EB4AC59F63464E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + SPINE_UNITY_MESHGENERATOR_FILLTRIANGLES_OFFSET))(this, F4EB4AC59F63464E);
		}

		::System::Void Begin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_MESHGENERATOR_BEGIN_OFFSET))(this);
		}

		::System::Void BuildMesh(::Spine::Unity::SkeletonRendererInstruction* E8D3492C3C534E7C, ::System::Boolean B39BD8B2DAE4D5E3)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::SkeletonRendererInstruction*, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_UNITY_MESHGENERATOR_BUILDMESH_OFFSET))(this, E8D3492C3C534E7C, B39BD8B2DAE4D5E3);
		}

		static ::System::Void SolveTangents2DTriangles(::Il2CppArray<::UnityEngine::Vector2>* EA3666AAE05B08B2, ::Il2CppArray<::System::Int32>* EB7197E6451646B7, ::System::Int32 AB2F207C962D8E0B, ::Il2CppArray<::UnityEngine::Vector3>* F283C7E903021598, ::Il2CppArray<::UnityEngine::Vector2>* F87CF7A1DD361F6E, ::System::Int32 EEEFEBFF36098250)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::Vector2>*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::UnityEngine::Vector2>*, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_UNITY_MESHGENERATOR_SOLVETANGENTS2DTRIANGLES_OFFSET))(EA3666AAE05B08B2, EB7197E6451646B7, AB2F207C962D8E0B, F283C7E903021598, F87CF7A1DD361F6E, EEEFEBFF36098250);
		}

		::System::Void AddAttachmentTintBlack(::System::Single A9F7B400F24B9CD3, ::System::Single F9C11D4CD3BBA834, ::System::Single F6A426A0808FBD25, ::System::Single BF834F5665C88EA2, ::System::Int32 EEEFEBFF36098250)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_UNITY_MESHGENERATOR_ADDATTACHMENTTINTBLACK_OFFSET))(this, A9F7B400F24B9CD3, F9C11D4CD3BBA834, F6A426A0808FBD25, BF834F5665C88EA2, EEEFEBFF36098250);
		}

		static ::System::Void GenerateSingleSubmeshInstruction(::Spine::Unity::SkeletonRendererInstruction* EBDFB390F985A5C7, ::Spine::Skeleton* FFC60BB38CFB86EF, ::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Void(*)(::Spine::Unity::SkeletonRendererInstruction*, ::Spine::Skeleton*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + SPINE_UNITY_MESHGENERATOR_GENERATESINGLESUBMESHINSTRUCTION_OFFSET))(EBDFB390F985A5C7, FFC60BB38CFB86EF, B81365029BF3C26C);
		}

		::System::Int32 get_VertexCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_MESHGENERATOR_GET_VERTEXCOUNT_OFFSET))(this);
		}

		::System::Void FillLateVertexData(::UnityEngine::Mesh* F4EB4AC59F63464E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + SPINE_UNITY_MESHGENERATOR_FILLLATEVERTEXDATA_OFFSET))(this, F4EB4AC59F63464E);
		}

		::System::Void ResizeOptionalUVBuffer(::Spine::ExposedList_1<::UnityEngine::Vector2>*& B0C3C7CA3FF6CCE1, ::System::Int32 EEEFEBFF36098250)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::ExposedList_1<::UnityEngine::Vector2>*&, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_UNITY_MESHGENERATOR_RESIZEOPTIONALUVBUFFER_OFFSET))(this, B0C3C7CA3FF6CCE1, EEEFEBFF36098250);
		}

		::Spine::Unity::MeshGeneratorBuffers get_Buffers()
		{
			return ((::Spine::Unity::MeshGeneratorBuffers(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_MESHGENERATOR_GET_BUFFERS_OFFSET))(this);
		}

		static ::System::Void TryReplaceMaterials(::Spine::ExposedList_1<::Spine::Unity::SubmeshInstruction>* FC933A568039A612, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::UnityEngine::Material*>* B0356D2433AAA9B9)
		{
			return ((::System::Void(*)(::Spine::ExposedList_1<::Spine::Unity::SubmeshInstruction>*, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::UnityEngine::Material*>*))((::PBYTE)hIl2Cpp + SPINE_UNITY_MESHGENERATOR_TRYREPLACEMATERIALS_OFFSET))(FC933A568039A612, B0356D2433AAA9B9);
		}

		static ::System::Boolean RequiresMultipleSubmeshesByDrawOrder(::Spine::Skeleton* FFC60BB38CFB86EF)
		{
			return ((::System::Boolean(*)(::Spine::Skeleton*))((::PBYTE)hIl2Cpp + SPINE_UNITY_MESHGENERATOR_REQUIRESMULTIPLESUBMESHESBYDRAWORDER_OFFSET))(FFC60BB38CFB86EF);
		}

		static ::System::Void SolveTangents2DEnsureSize(::Il2CppArray<::UnityEngine::Vector4>*& BF48F9A2D0386FBA, ::Il2CppArray<::UnityEngine::Vector2>*& EA3666AAE05B08B2, ::System::Int32 EEEFEBFF36098250, ::System::Int32 A2E0AD011369999A)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::Vector4>*&, ::Il2CppArray<::UnityEngine::Vector2>*&, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_UNITY_MESHGENERATOR_SOLVETANGENTS2DENSURESIZE_OFFSET))(BF48F9A2D0386FBA, EA3666AAE05B08B2, EEEFEBFF36098250, A2E0AD011369999A);
		}

		::System::Void PrepareOptionalUVBuffer(::Spine::ExposedList_1<::UnityEngine::Vector2>*& B0C3C7CA3FF6CCE1, ::System::Int32 EEEFEBFF36098250)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::ExposedList_1<::UnityEngine::Vector2>*&, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_UNITY_MESHGENERATOR_PREPAREOPTIONALUVBUFFER_OFFSET))(this, B0C3C7CA3FF6CCE1, EEEFEBFF36098250);
		}

		::System::Void FillVertexData(::UnityEngine::Mesh* F4EB4AC59F63464E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + SPINE_UNITY_MESHGENERATOR_FILLVERTEXDATA_OFFSET))(this, F4EB4AC59F63464E);
		}

		::System::Void AddSubmesh(::Spine::Unity::SubmeshInstruction E8D3492C3C534E7C, ::System::Boolean B39BD8B2DAE4D5E3)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::SubmeshInstruction, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_UNITY_MESHGENERATOR_ADDSUBMESH_OFFSET))(this, E8D3492C3C534E7C, B39BD8B2DAE4D5E3);
		}

		::System::Void ScaleVertexData(::System::Single BE6B880A8A179B1B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_UNITY_MESHGENERATOR_SCALEVERTEXDATA_OFFSET))(this, BE6B880A8A179B1B);
		}

		::UnityEngine::Bounds GetMeshBounds()
		{
			return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_MESHGENERATOR_GETMESHBOUNDS_OFFSET))(this);
		}

		::System::Void EnsureVertexCapacity(::System::Int32 AEE33A53546C2372, ::System::Boolean AD930738FF8887A5, ::System::Boolean B06CD6A3339B5738, ::System::Boolean BCB462F9B31C0246)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_UNITY_MESHGENERATOR_ENSUREVERTEXCAPACITY_OFFSET))(this, AEE33A53546C2372, AD930738FF8887A5, B06CD6A3339B5738, BCB462F9B31C0246);
		}
	};
}
