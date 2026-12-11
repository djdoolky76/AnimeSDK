#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define P3D_TRIANGLE_DESPAWN_OFFSET UNITYSDK_OFFSET(0xA448B60)
#define P3D_TRIANGLE_GET_EDGE1_OFFSET UNITYSDK_OFFSET(0xA448CD0)
#define P3D_TRIANGLE_GET_EDGE2_OFFSET UNITYSDK_OFFSET(0xA448B30)
#define P3D_TRIANGLE_GET_MAX_OFFSET UNITYSDK_OFFSET(0xA449010)
#define P3D_TRIANGLE_GET_MIDX_OFFSET UNITYSDK_OFFSET(0xA448D00)
#define P3D_TRIANGLE_GET_MIDY_OFFSET UNITYSDK_OFFSET(0xA448ED0)
#define P3D_TRIANGLE_GET_MIDZ_OFFSET UNITYSDK_OFFSET(0xA448FA0)
#define P3D_TRIANGLE_GET_MIN_OFFSET UNITYSDK_OFFSET(0xA448FC0)
#define P3D_TRIANGLE_SPAWN_OFFSET UNITYSDK_OFFSET(0xA448D20)
#define P3D_TRIANGLE__CCTOR_OFFSET UNITYSDK_OFFSET(0xA448EF0)
#define P3D_TRIANGLE__CTOR_OFFSET UNITYSDK_OFFSET(0xA448EC0)

inline static constexpr unsigned int P3D_Triangle_TypeDefinitionIndex = 24894;

class P3D_Triangle : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::P3D_Triangle*>** StaticGet_pool()
	{
		return (::System::Collections::Generic::List_1<::P3D_Triangle*>**)Il2CppClass::FromTypeDefinitionIndex(P3D_Triangle_TypeDefinitionIndex)->GetStaticField(0xA368, 2);
	}
	::UnityEngine::Vector3 PointA; // 0x10
	::UnityEngine::Vector3 PointB; // 0x1C
	::UnityEngine::Vector3 PointC; // 0x28
	::UnityEngine::Vector2 Coord1A; // 0x34
	::UnityEngine::Vector2 Coord1B; // 0x3C
	::UnityEngine::Vector2 Coord1C; // 0x44
	::UnityEngine::Vector2 Coord2A; // 0x4C
	::UnityEngine::Vector2 Coord2B; // 0x54
	::UnityEngine::Vector2 Coord2C; // 0x5C
	::UnityEngine::Vector2 Coord3A; // 0x64
	::UnityEngine::Vector2 Coord3B; // 0x6C
	::UnityEngine::Vector2 Coord3C; // 0x74
	::UnityEngine::Vector2 Coord4A; // 0x7C
	::UnityEngine::Vector2 Coord4B; // 0x84
	::UnityEngine::Vector2 Coord4C; // 0x8C
	::System::Int32 IndexA; // 0x94
	::System::Int32 IndexB; // 0x98
	::System::Int32 IndexC; // 0x9C
	::UnityEngine::Vector3 Normal; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_TRIANGLE__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + P3D_TRIANGLE__CCTOR_OFFSET))();
	}

	::UnityEngine::Vector3 get_Edge2()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_TRIANGLE_GET_EDGE2_OFFSET))(this);
	}

	static ::P3D_Triangle* Despawn(::P3D_Triangle* A143ECDD7451669E)
	{
		return ((::P3D_Triangle*(*)(::P3D_Triangle*))((::PBYTE)hIl2Cpp + P3D_TRIANGLE_DESPAWN_OFFSET))(A143ECDD7451669E);
	}

	::UnityEngine::Vector3 get_Edge1()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_TRIANGLE_GET_EDGE1_OFFSET))(this);
	}

	::System::Single get_MidX()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_TRIANGLE_GET_MIDX_OFFSET))(this);
	}

	static ::P3D_Triangle* Spawn()
	{
		return ((::P3D_Triangle*(*)())((::PBYTE)hIl2Cpp + P3D_TRIANGLE_SPAWN_OFFSET))();
	}

	::System::Single get_MidY()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_TRIANGLE_GET_MIDY_OFFSET))(this);
	}

	::System::Single get_MidZ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_TRIANGLE_GET_MIDZ_OFFSET))(this);
	}

	::UnityEngine::Vector3 get_Min()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_TRIANGLE_GET_MIN_OFFSET))(this);
	}

	::UnityEngine::Vector3 get_Max()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_TRIANGLE_GET_MAX_OFFSET))(this);
	}
};
