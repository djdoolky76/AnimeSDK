#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3Int.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Texture3D; }

#define NAPFIRE_NAPFIREBAKEDSDFMESH_BUILDCASE_OFFSET UNITYSDK_OFFSET(0x1D73B400)
#define NAPFIRE_NAPFIREBAKEDSDFMESH_BUILD_1_OFFSET UNITYSDK_OFFSET(0x1D73BC50)
#define NAPFIRE_NAPFIREBAKEDSDFMESH_BUILD_OFFSET UNITYSDK_OFFSET(0x1D739D10)
#define NAPFIRE_NAPFIREBAKEDSDFMESH_EXTRACT_OFFSET UNITYSDK_OFFSET(0x1D73BFA0)
#define NAPFIRE_NAPFIREBAKEDSDFMESH_FACEHASEDGE_OFFSET UNITYSDK_OFFSET(0x1D73B200)
#define NAPFIRE_NAPFIREBAKEDSDFMESH_INDEXOF_OFFSET UNITYSDK_OFFSET(0x1D73BA10)
#define NAPFIRE_NAPFIREBAKEDSDFMESH_READTEXELS_OFFSET UNITYSDK_OFFSET(0x1D73BA60)
#define NAPFIRE_NAPFIREBAKEDSDFMESH_SAMPLE_OFFSET UNITYSDK_OFFSET(0x1D73D010)
#define NAPFIRE_NAPFIREBAKEDSDFMESH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D73A7E0)

namespace NapFire
{
	inline static constexpr unsigned int NapFireBakedSdfMesh_TypeDefinitionIndex = 18098;

	class NapFireBakedSdfMesh : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet_EdgeCorners()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NapFireBakedSdfMesh_TypeDefinitionIndex)->GetStaticField(0x7B50);
		}
		static ::Il2CppArray<::UnityEngine::Vector3Int>** StaticGet_Corners()
		{
			return (::Il2CppArray<::UnityEngine::Vector3Int>**)Il2CppClass::FromTypeDefinitionIndex(NapFireBakedSdfMesh_TypeDefinitionIndex)->GetStaticField(0x7B58);
		}
		static ::Il2CppArray<::Il2CppArray<::Il2CppArray<::System::Int32>*>*>** StaticGet_CasePolygons()
		{
			return (::Il2CppArray<::Il2CppArray<::Il2CppArray<::System::Int32>*>*>**)Il2CppClass::FromTypeDefinitionIndex(NapFireBakedSdfMesh_TypeDefinitionIndex)->GetStaticField(0x7B60);
		}
		static ::System::Object** StaticGet_EdgeToFaces()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NapFireBakedSdfMesh_TypeDefinitionIndex)->GetStaticField(0x7B68);
		}
		static ::Il2CppArray<::Il2CppArray<::System::Int32>*>** StaticGet_Faces()
		{
			return (::Il2CppArray<::Il2CppArray<::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(NapFireBakedSdfMesh_TypeDefinitionIndex)->GetStaticField(0x7B70);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFMESH__CCTOR_OFFSET))();
		}

		static ::System::Boolean FaceHasEdge(::System::Int32 face, ::System::Int32 edge)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFMESH_FACEHASEDGE_OFFSET))(face, edge);
		}

		static ::System::Int32 IndexOf(::Il2CppArray<::System::Int32>* values, ::System::Int32 value)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFMESH_INDEXOF_OFFSET))(values, value);
		}

		static ::Il2CppArray<::Il2CppArray<::System::Int32>*>* BuildCase(::System::Int32 mask)
		{
			return ((::Il2CppArray<::Il2CppArray<::System::Int32>*>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFMESH_BUILDCASE_OFFSET))(mask);
		}

		static ::UnityEngine::Mesh* Build(::UnityEngine::Texture3D* atlas, ::System::Single isoValue)
		{
			return ((::UnityEngine::Mesh*(*)(::UnityEngine::Texture3D*, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFMESH_BUILD_OFFSET))(atlas, isoValue);
		}

		static ::UnityEngine::Mesh* Build_1(::Il2CppArray<::System::Single>* values, ::System::Int32 dimension, ::System::Single isoValue)
		{
			return ((::UnityEngine::Mesh*(*)(::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFMESH_BUILD_1_OFFSET))(values, dimension, isoValue);
		}

		static ::System::Void Extract(::Il2CppArray<::System::Single>* values, ::System::Int32 dimension, ::System::Single isoValue, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* vertices, ::System::Collections::Generic::List_1<::System::Int32>* triangles)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Single, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFMESH_EXTRACT_OFFSET))(values, dimension, isoValue, vertices, triangles);
		}

		static ::System::Single Sample(::Il2CppArray<::System::Single>* values, ::System::Int32 dimension, ::System::Int32 x, ::System::Int32 y, ::System::Int32 z)
		{
			return ((::System::Single(*)(::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFMESH_SAMPLE_OFFSET))(values, dimension, x, y, z);
		}

		static ::Il2CppArray<::System::Single>* ReadTexels(::UnityEngine::Texture3D* texture)
		{
			return ((::Il2CppArray<::System::Single>*(*)(::UnityEngine::Texture3D*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFMESH_READTEXELS_OFFSET))(texture);
		}
	};
}
