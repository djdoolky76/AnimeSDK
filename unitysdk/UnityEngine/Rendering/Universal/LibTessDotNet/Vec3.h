#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_VEC3_DOT_OFFSET UNITYSDK_OFFSET(0x14E8A7B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_VEC3_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x14E8A610)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_VEC3_LONGAXIS_OFFSET UNITYSDK_OFFSET(0x14E8A660)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_VEC3_NEG_OFFSET UNITYSDK_OFFSET(0x14E8A720)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_VEC3_NORMALIZE_OFFSET UNITYSDK_OFFSET(0x14E8A750)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_VEC3_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x14E8A6D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_VEC3_SUB_OFFSET UNITYSDK_OFFSET(0x14E8A6A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_VEC3_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14E8A550)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_VEC3__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E8A7E0)

namespace UnityEngine::Rendering::Universal::LibTessDotNet
{
	inline static constexpr unsigned int Vec3_TypeDefinitionIndex = 48177;

	struct alignas(4) Vec3
	{
		static ::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3* StaticGet_Zero()
		{
			return (::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3*)Il2CppClass::FromTypeDefinitionIndex(Vec3_TypeDefinitionIndex)->GetStaticField(0xAF64, 1);
		}
		::System::Single X; // 0x10
		::System::Single Y; // 0x14
		::System::Single Z; // 0x18

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_VEC3__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_VEC3_TOSTRING_OFFSET))(this);
		}

		::System::Single get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_VEC3_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		/*
		static ::System::Int32 LongAxis(::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3& EA22924C70403BEB)
		{
			return ((::System::Int32(*)(::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_VEC3_LONGAXIS_OFFSET))(EA22924C70403BEB);
		}
		*/

		/*
		static ::System::Void Sub(::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3& AFCA99D64D1661F2, ::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3& F80D0E884F6BF686, ::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3& EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3&, ::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3&, ::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_VEC3_SUB_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686, EA4F97DD668BF1E6);
		}
		*/

		::System::Void set_Item(::System::Int32 A49D34EC4D431153, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_VEC3_SET_ITEM_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		/*
		static ::System::Void Neg(::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3& EA22924C70403BEB)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_VEC3_NEG_OFFSET))(EA22924C70403BEB);
		}
		*/

		/*
		static ::System::Void Normalize(::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3& EA22924C70403BEB)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_VEC3_NORMALIZE_OFFSET))(EA22924C70403BEB);
		}
		*/

		/*
		static ::System::Void Dot(::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3& B5A0EA7A5F9F4908, ::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3& EA22924C70403BEB, ::System::Single& BCA916A3B9F9F13E)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3&, ::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3&, ::System::Single&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_VEC3_DOT_OFFSET))(B5A0EA7A5F9F4908, EA22924C70403BEB, BCA916A3B9F9F13E);
		}
		*/
	};
}
