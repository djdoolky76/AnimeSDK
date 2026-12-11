#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/P3D_CoordType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector2.h"

class P3D_Triangle;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define P3D_RESULT_DESPAWN_OFFSET UNITYSDK_OFFSET(0xAB344F0)
#define P3D_RESULT_GETUV_OFFSET UNITYSDK_OFFSET(0xAB33FE0)
#define P3D_RESULT_GET_POINT_OFFSET UNITYSDK_OFFSET(0xAB34450)
#define P3D_RESULT_GET_UV1_OFFSET UNITYSDK_OFFSET(0xAB33DC0)
#define P3D_RESULT_GET_UV2_OFFSET UNITYSDK_OFFSET(0xAB34240)
#define P3D_RESULT_GET_UV3_OFFSET UNITYSDK_OFFSET(0xAB33E30)
#define P3D_RESULT_GET_UV4_OFFSET UNITYSDK_OFFSET(0xAB33F60)
#define P3D_RESULT_SPAWN_OFFSET UNITYSDK_OFFSET(0xAB342B0)
#define P3D_RESULT__CCTOR_OFFSET UNITYSDK_OFFSET(0xAB33EB0)
#define P3D_RESULT__CTOR_OFFSET UNITYSDK_OFFSET(0xAB33EA0)

inline static constexpr unsigned int P3D_Result_TypeDefinitionIndex = 4195;

class P3D_Result : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::P3D_Result*>** StaticGet_pool()
	{
		return (::System::Collections::Generic::List_1<::P3D_Result*>**)Il2CppClass::FromTypeDefinitionIndex(P3D_Result_TypeDefinitionIndex)->GetStaticField(0xAFA8, 2);
	}
	::UnityEngine::Vector3 Weights; // 0x10
	::System::Byte _padding0[0x4];
	::P3D_Triangle* Triangle; // 0x20
	::System::Single Distance01; // 0x28
	::UnityEngine::Vector3 VertexDistances01; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_RESULT__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + P3D_RESULT__CCTOR_OFFSET))();
	}

	::UnityEngine::Vector2 get_UV1()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_RESULT_GET_UV1_OFFSET))(this);
	}

	::UnityEngine::Vector2 get_UV3()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_RESULT_GET_UV3_OFFSET))(this);
	}

	::UnityEngine::Vector2 get_UV4()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_RESULT_GET_UV4_OFFSET))(this);
	}

	::UnityEngine::Vector2 GetUV(::P3D_CoordType EC0F169EFF113544)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::P3D_CoordType))((::PBYTE)hIl2Cpp + P3D_RESULT_GETUV_OFFSET))(this, EC0F169EFF113544);
	}

	static ::P3D_Result* Spawn()
	{
		return ((::P3D_Result*(*)())((::PBYTE)hIl2Cpp + P3D_RESULT_SPAWN_OFFSET))();
	}

	::UnityEngine::Vector3 get_Point()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_RESULT_GET_POINT_OFFSET))(this);
	}

	static ::P3D_Result* Despawn(::P3D_Result* EA4F97DD668BF1E6)
	{
		return ((::P3D_Result*(*)(::P3D_Result*))((::PBYTE)hIl2Cpp + P3D_RESULT_DESPAWN_OFFSET))(EA4F97DD668BF1E6);
	}

	::UnityEngine::Vector2 get_UV2()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_RESULT_GET_UV2_OFFSET))(this);
	}
};
