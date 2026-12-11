#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/TextCore/LowLevel/GlyphRenderMode.h"
#include "unitysdk/UnityEngine/TextCore/Text/VertexSortingOrder.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Material; }

#define UNITYENGINE_TEXTCORE_TEXT_MESHINFO_CLEARUNUSEDVERTICES_OFFSET UNITYSDK_OFFSET(0x150F30E0)
#define UNITYENGINE_TEXTCORE_TEXT_MESHINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x150F1700)
#define UNITYENGINE_TEXTCORE_TEXT_MESHINFO_RESIZEMESHINFO_OFFSET UNITYSDK_OFFSET(0x150EA9E0)
#define UNITYENGINE_TEXTCORE_TEXT_MESHINFO_SORTGEOMETRY_OFFSET UNITYSDK_OFFSET(0x150F3050)
#define UNITYENGINE_TEXTCORE_TEXT_MESHINFO_SWAPVERTEXDATA_OFFSET UNITYSDK_OFFSET(0x150F25A0)
#define UNITYENGINE_TEXTCORE_TEXT_MESHINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x150F3120)
#define UNITYENGINE_TEXTCORE_TEXT_MESHINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x150F1DF0)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int MeshInfo_TypeDefinitionIndex = 57755;

	struct alignas(8) MeshInfo
	{
		static ::UnityEngine::Vector3* StaticGet_k_DefaultNormal()
		{
			return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(MeshInfo_TypeDefinitionIndex)->GetStaticField(0xC9C8, 1);
		}
		static ::UnityEngine::Color32* StaticGet_k_DefaultColor()
		{
			return (::UnityEngine::Color32*)Il2CppClass::FromTypeDefinitionIndex(MeshInfo_TypeDefinitionIndex)->GetStaticField(0xC9D4, 1);
		}
		static ::UnityEngine::Vector4* StaticGet_k_DefaultTangent()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(MeshInfo_TypeDefinitionIndex)->GetStaticField(0xC9D8, 1);
		}
		::System::Int32 vertexCount; // 0x10
		::System::Byte _padding0[0x4];
		::Il2CppArray<::UnityEngine::Vector3>* vertices; // 0x18
		::Il2CppArray<::UnityEngine::Vector3>* normals; // 0x20
		::Il2CppArray<::UnityEngine::Vector4>* tangents; // 0x28
		::Il2CppArray<::UnityEngine::Vector4>* uvs0; // 0x30
		::Il2CppArray<::UnityEngine::Vector2>* uvs2; // 0x38
		::Il2CppArray<::UnityEngine::Color32>* colors32; // 0x40
		::Il2CppArray<::System::Int32>* triangles; // 0x48
		::UnityEngine::Material* material; // 0x50
		::UnityEngine::TextCore::LowLevel::GlyphRenderMode glyphRenderMode; // 0x58

		::System::Void _ctor(::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_MESHINFO__CTOR_OFFSET))(this, F0C4195D45FF4AC5);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_MESHINFO__CCTOR_OFFSET))();
		}

		::System::Void SwapVertexData(::System::Int32 FB7E3A88246FD4A5, ::System::Int32 A096B8638B8E9B9C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_MESHINFO_SWAPVERTEXDATA_OFFSET))(this, FB7E3A88246FD4A5, A096B8638B8E9B9C);
		}

		::System::Void SortGeometry(::UnityEngine::TextCore::Text::VertexSortingOrder B19C2ED150CD1A7C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextCore::Text::VertexSortingOrder))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_MESHINFO_SORTGEOMETRY_OFFSET))(this, B19C2ED150CD1A7C);
		}

		::System::Void ClearUnusedVertices()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_MESHINFO_CLEARUNUSEDVERTICES_OFFSET))(this);
		}

		::System::Void ResizeMeshInfo(::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_MESHINFO_RESIZEMESHINFO_OFFSET))(this, F0C4195D45FF4AC5);
		}

		::System::Void Clear(::System::Boolean A9B8A1CD0654FDD7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_MESHINFO_CLEAR_OFFSET))(this, A9B8A1CD0654FDD7);
		}
	};
}
