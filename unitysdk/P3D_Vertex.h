#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define P3D_VERTEX_CALCULATEVERTEXNORMALANDCLEARTRIANGLENORMALS_OFFSET UNITYSDK_OFFSET(0xAD4BB50)
#define P3D_VERTEX_DESPAWN_OFFSET UNITYSDK_OFFSET(0xAD4B9E0)
#define P3D_VERTEX_SPAWN_OFFSET UNITYSDK_OFFSET(0xAD4B7A0)
#define P3D_VERTEX__CCTOR_OFFSET UNITYSDK_OFFSET(0xAD4B6F0)
#define P3D_VERTEX__CTOR_OFFSET UNITYSDK_OFFSET(0xAD4B990)

inline static constexpr unsigned int P3D_Vertex_TypeDefinitionIndex = 5032;

class P3D_Vertex : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::P3D_Vertex*>** StaticGet_pool()
	{
		return (::System::Collections::Generic::List_1<::P3D_Vertex*>**)Il2CppClass::FromTypeDefinitionIndex(P3D_Vertex_TypeDefinitionIndex)->GetStaticField(0xB298, 2);
	}
	::UnityEngine::Vector3 position; // 0x10
	::System::Int32 index; // 0x1C
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* triangleNormals; // 0x20
	::UnityEngine::Vector3 vertexNormal; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + P3D_VERTEX__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_VERTEX__CTOR_OFFSET))(this);
	}

	static ::P3D_Vertex* Spawn()
	{
		return ((::P3D_Vertex*(*)())((::PBYTE)hIl2Cpp + P3D_VERTEX_SPAWN_OFFSET))();
	}

	static ::System::Void Despawn(::P3D_Vertex* E5A614B3FB405F83)
	{
		return ((::System::Void(*)(::P3D_Vertex*))((::PBYTE)hIl2Cpp + P3D_VERTEX_DESPAWN_OFFSET))(E5A614B3FB405F83);
	}

	::System::Void CalculateVertexNormalAndClearTriangleNormals()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_VERTEX_CALCULATEVERTEXNORMALANDCLEARTRIANGLENORMALS_OFFSET))(this);
	}
};
