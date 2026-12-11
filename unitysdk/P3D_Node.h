#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"

class P3D_Triangle;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define P3D_NODE_CALCULATEBOUND_OFFSET UNITYSDK_OFFSET(0x88C1350)
#define P3D_NODE_DESPAWN_OFFSET UNITYSDK_OFFSET(0x88C1120)
#define P3D_NODE_SPAWN_OFFSET UNITYSDK_OFFSET(0x88C1770)
#define P3D_NODE__CCTOR_OFFSET UNITYSDK_OFFSET(0x88C12A0)
#define P3D_NODE__CTOR_OFFSET UNITYSDK_OFFSET(0x88C1110)

inline static constexpr unsigned int P3D_Node_TypeDefinitionIndex = 19566;

class P3D_Node : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::P3D_Node*>** StaticGet_pool()
	{
		return (::System::Collections::Generic::List_1<::P3D_Node*>**)Il2CppClass::FromTypeDefinitionIndex(P3D_Node_TypeDefinitionIndex)->GetStaticField(0x6828, 2);
	}
	::UnityEngine::Bounds Bound; // 0x10
	::System::Boolean Split; // 0x28
	::System::Byte _padding0[0x3];
	::System::Int32 PositiveIndex; // 0x2C
	::System::Int32 NegativeIndex; // 0x30
	::System::Int32 TriangleIndex; // 0x34
	::System::Int32 TriangleCount; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_NODE__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + P3D_NODE__CCTOR_OFFSET))();
	}

	static ::P3D_Node* Despawn(::P3D_Node* B689296A1EA608B3)
	{
		return ((::P3D_Node*(*)(::P3D_Node*))((::PBYTE)hIl2Cpp + P3D_NODE_DESPAWN_OFFSET))(B689296A1EA608B3);
	}

	::System::Void CalculateBound(::System::Collections::Generic::List_1<::P3D_Triangle*>* EB7197E6451646B7)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::P3D_Triangle*>*))((::PBYTE)hIl2Cpp + P3D_NODE_CALCULATEBOUND_OFFSET))(this, EB7197E6451646B7);
	}

	static ::P3D_Node* Spawn()
	{
		return ((::P3D_Node*(*)())((::PBYTE)hIl2Cpp + P3D_NODE_SPAWN_OFFSET))();
	}
};
