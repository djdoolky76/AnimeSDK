#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LibTessDotNet/ContourVertex.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E91E90)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14E91ED0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY___C__GENERATESHADOWMESH_B__9_0_OFFSET UNITYSDK_OFFSET(0x14E91EE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY___C__GENERATESHADOWMESH_B__9_1_OFFSET UNITYSDK_OFFSET(0x14E91EF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY___C__GENERATESHADOWMESH_B__9_2_OFFSET UNITYSDK_OFFSET(0x14E91F10)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ShadowUtility___c_TypeDefinitionIndex = 48192;

	class ShadowUtility___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::UnityEngine::Rendering::Universal::LibTessDotNet::ContourVertex, ::UnityEngine::Color>** StaticGet___9__9_2()
		{
			return (::System::Func_2<::UnityEngine::Rendering::Universal::LibTessDotNet::ContourVertex, ::UnityEngine::Color>**)Il2CppClass::FromTypeDefinitionIndex(ShadowUtility___c_TypeDefinitionIndex)->GetStaticField(0x29D28, 2);
		}
		static ::System::Func_2<::UnityEngine::Rendering::Universal::LibTessDotNet::ContourVertex, ::UnityEngine::Vector3>** StaticGet___9__9_1()
		{
			return (::System::Func_2<::UnityEngine::Rendering::Universal::LibTessDotNet::ContourVertex, ::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(ShadowUtility___c_TypeDefinitionIndex)->GetStaticField(0x29D30, 2);
		}
		static ::System::Func_2<::System::Int32, ::System::Int32>** StaticGet___9__9_0()
		{
			return (::System::Func_2<::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ShadowUtility___c_TypeDefinitionIndex)->GetStaticField(0x29D38, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ShadowUtility___c_TypeDefinitionIndex)->GetStaticField(0x29D40, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _GenerateShadowMesh_b__9_0(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY___C__GENERATESHADOWMESH_B__9_0_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::UnityEngine::Vector3 _GenerateShadowMesh_b__9_1(::UnityEngine::Rendering::Universal::LibTessDotNet::ContourVertex EA22924C70403BEB)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::ContourVertex))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY___C__GENERATESHADOWMESH_B__9_1_OFFSET))(this, EA22924C70403BEB);
		}

		::UnityEngine::Color _GenerateShadowMesh_b__9_2(::UnityEngine::Rendering::Universal::LibTessDotNet::ContourVertex EA22924C70403BEB)
		{
			return ((::UnityEngine::Color(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::ContourVertex))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY___C__GENERATESHADOWMESH_B__9_2_OFFSET))(this, EA22924C70403BEB);
		}
	};
}
