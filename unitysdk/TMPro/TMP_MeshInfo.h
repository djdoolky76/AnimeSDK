#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/TMPro/VertexSortingOrder.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }

#define TMPRO_TMP_MESHINFO_CLEARUNUSEDVERTICES_1_OFFSET UNITYSDK_OFFSET(0x14F44710)
#define TMPRO_TMP_MESHINFO_CLEARUNUSEDVERTICES_2_OFFSET UNITYSDK_OFFSET(0x14F2A180)
#define TMPRO_TMP_MESHINFO_CLEARUNUSEDVERTICES_OFFSET UNITYSDK_OFFSET(0x14F46BD0)
#define TMPRO_TMP_MESHINFO_CLEAR_1_OFFSET UNITYSDK_OFFSET(0x14F5CA30)
#define TMPRO_TMP_MESHINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x14F297E0)
#define TMPRO_TMP_MESHINFO_RESIZEMESHINFO_1_OFFSET UNITYSDK_OFFSET(0x14F43AF0)
#define TMPRO_TMP_MESHINFO_RESIZEMESHINFO_OFFSET UNITYSDK_OFFSET(0x14F27F30)
#define TMPRO_TMP_MESHINFO_SORTGEOMETRY_1_OFFSET UNITYSDK_OFFSET(0x14F57A60)
#define TMPRO_TMP_MESHINFO_SORTGEOMETRY_OFFSET UNITYSDK_OFFSET(0x14F5CC00)
#define TMPRO_TMP_MESHINFO_SWAPVERTEXDATA_OFFSET UNITYSDK_OFFSET(0x14F5CDC0)
#define TMPRO_TMP_MESHINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F5E6C0)
#define TMPRO_TMP_MESHINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14F5D740)
#define TMPRO_TMP_MESHINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x14F42F30)

namespace TMPro
{
	inline static constexpr unsigned int TMP_MeshInfo_TypeDefinitionIndex = 55626;

	struct alignas(8) TMP_MeshInfo
	{
		static ::UnityEngine::Vector4* StaticGet_s_DefaultTangent()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(TMP_MeshInfo_TypeDefinitionIndex)->GetStaticField(0xC2A4, 1);
		}
		static ::UnityEngine::Bounds* StaticGet_s_DefaultBounds()
		{
			return (::UnityEngine::Bounds*)Il2CppClass::FromTypeDefinitionIndex(TMP_MeshInfo_TypeDefinitionIndex)->GetStaticField(0xC2B4, 1);
		}
		static ::UnityEngine::Vector3* StaticGet_s_DefaultNormal()
		{
			return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(TMP_MeshInfo_TypeDefinitionIndex)->GetStaticField(0xC2CC, 1);
		}
		static ::UnityEngine::Color32* StaticGet_s_DefaultColor()
		{
			return (::UnityEngine::Color32*)Il2CppClass::FromTypeDefinitionIndex(TMP_MeshInfo_TypeDefinitionIndex)->GetStaticField(0xC2D8, 1);
		}
		::UnityEngine::Mesh* mesh; // 0x10
		::System::Int32 vertexCount; // 0x18
		::System::Byte _padding0[0x4];
		::Il2CppArray<::UnityEngine::Vector3>* vertices; // 0x20
		::Il2CppArray<::UnityEngine::Vector3>* normals; // 0x28
		::Il2CppArray<::UnityEngine::Vector4>* tangents; // 0x30
		::Il2CppArray<::UnityEngine::Vector2>* uvs0; // 0x38
		::Il2CppArray<::UnityEngine::Vector2>* uvs2; // 0x40
		::Il2CppArray<::UnityEngine::Color32>* colors32; // 0x48
		::Il2CppArray<::System::Int32>* triangles; // 0x50
		::UnityEngine::Material* material; // 0x58

		::System::Void _ctor(::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*, ::System::Int32))((::PBYTE)hIl2Cpp + TMPRO_TMP_MESHINFO__CTOR_OFFSET))(this, F4EB4AC59F63464E, F0C4195D45FF4AC5);
		}

		::System::Void _ctor_1(::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Int32 F0C4195D45FF4AC5, ::System::Boolean FAE91FCBB4AF0CCD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + TMPRO_TMP_MESHINFO__CTOR_1_OFFSET))(this, F4EB4AC59F63464E, F0C4195D45FF4AC5, FAE91FCBB4AF0CCD);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + TMPRO_TMP_MESHINFO__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Boolean A9B8A1CD0654FDD7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + TMPRO_TMP_MESHINFO_CLEAR_OFFSET))(this, A9B8A1CD0654FDD7);
		}

		::System::Void ClearUnusedVertices()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_MESHINFO_CLEARUNUSEDVERTICES_OFFSET))(this);
		}

		::System::Void Clear_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_MESHINFO_CLEAR_1_OFFSET))(this);
		}

		::System::Void SortGeometry(::System::Collections::Generic::IList_1<::System::Int32>* A897C393159CBC49)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::Int32>*))((::PBYTE)hIl2Cpp + TMPRO_TMP_MESHINFO_SORTGEOMETRY_OFFSET))(this, A897C393159CBC49);
		}

		::System::Void ClearUnusedVertices_1(::System::Int32 B767C25FFE5994C1, ::System::Boolean F6DB7AC27D51FE3D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + TMPRO_TMP_MESHINFO_CLEARUNUSEDVERTICES_1_OFFSET))(this, B767C25FFE5994C1, F6DB7AC27D51FE3D);
		}

		::System::Void ResizeMeshInfo(::System::Int32 F0C4195D45FF4AC5, ::System::Boolean FAE91FCBB4AF0CCD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + TMPRO_TMP_MESHINFO_RESIZEMESHINFO_OFFSET))(this, F0C4195D45FF4AC5, FAE91FCBB4AF0CCD);
		}

		::System::Void ClearUnusedVertices_2(::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + TMPRO_TMP_MESHINFO_CLEARUNUSEDVERTICES_2_OFFSET))(this, B767C25FFE5994C1);
		}

		::System::Void SwapVertexData(::System::Int32 FB7E3A88246FD4A5, ::System::Int32 A096B8638B8E9B9C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + TMPRO_TMP_MESHINFO_SWAPVERTEXDATA_OFFSET))(this, FB7E3A88246FD4A5, A096B8638B8E9B9C);
		}

		::System::Void SortGeometry_1(::TMPro::VertexSortingOrder B19C2ED150CD1A7C)
		{
			return ((::System::Void(*)(::PVOID, ::TMPro::VertexSortingOrder))((::PBYTE)hIl2Cpp + TMPRO_TMP_MESHINFO_SORTGEOMETRY_1_OFFSET))(this, B19C2ED150CD1A7C);
		}

		::System::Void ResizeMeshInfo_1(::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + TMPRO_TMP_MESHINFO_RESIZEMESHINFO_1_OFFSET))(this, F0C4195D45FF4AC5);
		}
	};
}
