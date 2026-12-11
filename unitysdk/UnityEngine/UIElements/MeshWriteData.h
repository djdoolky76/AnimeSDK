#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeSlice_1.h"
#include "unitysdk/UnityEngine/UIElements/Vertex.h"
#include "unitysdk/UnityEngine/Rect.h"

#define UNITYENGINE_UIELEMENTS_MESHWRITEDATA_GET_INDEXCOUNT_OFFSET UNITYSDK_OFFSET(0x151F4380)
#define UNITYENGINE_UIELEMENTS_MESHWRITEDATA_GET_UVREGION_OFFSET UNITYSDK_OFFSET(0x151F4370)
#define UNITYENGINE_UIELEMENTS_MESHWRITEDATA_GET_VERTEXCOUNT_OFFSET UNITYSDK_OFFSET(0x151F42E0)
#define UNITYENGINE_UIELEMENTS_MESHWRITEDATA_RESET_1_OFFSET UNITYSDK_OFFSET(0x151F4440)
#define UNITYENGINE_UIELEMENTS_MESHWRITEDATA_RESET_OFFSET UNITYSDK_OFFSET(0x151F4390)
#define UNITYENGINE_UIELEMENTS_MESHWRITEDATA_SETALLINDICES_OFFSET UNITYSDK_OFFSET(0x151F42F0)
#define UNITYENGINE_UIELEMENTS_MESHWRITEDATA_SETALLVERTICES_OFFSET UNITYSDK_OFFSET(0x151F43B0)
#define UNITYENGINE_UIELEMENTS_MESHWRITEDATA_SETNEXTINDEX_OFFSET UNITYSDK_OFFSET(0x151F44B0)
#define UNITYENGINE_UIELEMENTS_MESHWRITEDATA_SETNEXTVERTEX_OFFSET UNITYSDK_OFFSET(0x151F4470)
#define UNITYENGINE_UIELEMENTS_MESHWRITEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x151F4430)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MeshWriteData_TypeDefinitionIndex = 48700;

	class MeshWriteData : public ::System::Object
	{
	public:
		::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::Vertex> m_Vertices; // 0x10
		::System::Byte _padding0[0x8];
		::Unity::Collections::NativeSlice_1<::System::UInt16> m_Indices; // 0x20
		::System::Byte _padding1[0x8];
		::UnityEngine::Rect m_UVRegion; // 0x30
		::System::Int32 currentIndex; // 0x40
		::System::Int32 currentVertex; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHWRITEDATA__CTOR_OFFSET))(this);
		}

		::System::Int32 get_vertexCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHWRITEDATA_GET_VERTEXCOUNT_OFFSET))(this);
		}

		::System::Void SetAllIndices(::Il2CppArray<::System::UInt16>* A43396FD6302A16B)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::UInt16>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHWRITEDATA_SETALLINDICES_OFFSET))(this, A43396FD6302A16B);
		}

		::UnityEngine::Rect get_uvRegion()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHWRITEDATA_GET_UVREGION_OFFSET))(this);
		}

		::System::Int32 get_indexCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHWRITEDATA_GET_INDEXCOUNT_OFFSET))(this);
		}

		::System::Void Reset(::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::Vertex> F283C7E903021598, ::Unity::Collections::NativeSlice_1<::System::UInt16> A43396FD6302A16B, ::UnityEngine::Rect B7C810912CCCBEA0)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::Vertex>, ::Unity::Collections::NativeSlice_1<::System::UInt16>, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHWRITEDATA_RESET_OFFSET))(this, F283C7E903021598, A43396FD6302A16B, B7C810912CCCBEA0);
		}

		::System::Void SetAllVertices(::Il2CppArray<::UnityEngine::UIElements::Vertex>* F283C7E903021598)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::UIElements::Vertex>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHWRITEDATA_SETALLVERTICES_OFFSET))(this, F283C7E903021598);
		}

		::System::Void Reset_1(::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::Vertex> F283C7E903021598, ::Unity::Collections::NativeSlice_1<::System::UInt16> A43396FD6302A16B)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::Vertex>, ::Unity::Collections::NativeSlice_1<::System::UInt16>))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHWRITEDATA_RESET_1_OFFSET))(this, F283C7E903021598, A43396FD6302A16B);
		}

		::System::Void SetNextVertex(::UnityEngine::UIElements::Vertex E5A614B3FB405F83)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Vertex))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHWRITEDATA_SETNEXTVERTEX_OFFSET))(this, E5A614B3FB405F83);
		}

		::System::Void SetNextIndex(::System::UInt16 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHWRITEDATA_SETNEXTINDEX_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
