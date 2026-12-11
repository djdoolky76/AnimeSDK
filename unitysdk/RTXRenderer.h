#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RayTracingInstanceCullingConfig.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RayTracingInstanceCullingTest.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine::Experimental::Rendering { class RayTracingShader; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define RTXRENDERER_SETCAMERAPARAMS_OFFSET UNITYSDK_OFFSET(0x14E4DE10)
#define RTXRENDERER_UPDATEANDSETACCSTRUCTURE_OFFSET UNITYSDK_OFFSET(0x14E4E5C0)
#define RTXRENDERER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E4DD10)
#define RTXRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x14E4E5B0)

inline static constexpr unsigned int RTXRenderer_TypeDefinitionIndex = 47985;

class RTXRenderer : public ::System::Object
{
public:
	static ::System::String** StaticGet_RTShadingPass()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(RTXRenderer_TypeDefinitionIndex)->GetStaticField(0x28FF0, 2);
	}
	static ::System::Collections::Generic::List_1<::UnityEngine::Experimental::Rendering::RayTracingInstanceCullingTest>** StaticGet_instanceTestArray()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::Experimental::Rendering::RayTracingInstanceCullingTest>**)Il2CppClass::FromTypeDefinitionIndex(RTXRenderer_TypeDefinitionIndex)->GetStaticField(0x28FF8, 2);
	}
	static ::UnityEngine::Experimental::Rendering::RayTracingInstanceCullingConfig* StaticGet_cullingConfig()
	{
		return (::UnityEngine::Experimental::Rendering::RayTracingInstanceCullingConfig*)Il2CppClass::FromTypeDefinitionIndex(RTXRenderer_TypeDefinitionIndex)->GetStaticField(0x29000, 2);
	}
	static ::UnityEngine::Experimental::Rendering::RayTracingInstanceCullingTest* StaticGet_ShO_CT()
	{
		return (::UnityEngine::Experimental::Rendering::RayTracingInstanceCullingTest*)Il2CppClass::FromTypeDefinitionIndex(RTXRenderer_TypeDefinitionIndex)->GetStaticField(0xB2A8, 1);
	}
	static ::UnityEngine::Experimental::Rendering::RayTracingInstanceCullingTest* StaticGet_SSS_CT()
	{
		return (::UnityEngine::Experimental::Rendering::RayTracingInstanceCullingTest*)Il2CppClass::FromTypeDefinitionIndex(RTXRenderer_TypeDefinitionIndex)->GetStaticField(0xB2B8, 1);
	}
	static ::UnityEngine::Experimental::Rendering::RayTracingInstanceCullingTest* StaticGet_GI_CT()
	{
		return (::UnityEngine::Experimental::Rendering::RayTracingInstanceCullingTest*)Il2CppClass::FromTypeDefinitionIndex(RTXRenderer_TypeDefinitionIndex)->GetStaticField(0xB2C8, 1);
	}
	static ::UnityEngine::Experimental::Rendering::RayTracingInstanceCullingTest* StaticGet_Refl_CT()
	{
		return (::UnityEngine::Experimental::Rendering::RayTracingInstanceCullingTest*)Il2CppClass::FromTypeDefinitionIndex(RTXRenderer_TypeDefinitionIndex)->GetStaticField(0xB2D8, 1);
	}
	static ::UnityEngine::Experimental::Rendering::RayTracingInstanceCullingTest* StaticGet_AO_CT()
	{
		return (::UnityEngine::Experimental::Rendering::RayTracingInstanceCullingTest*)Il2CppClass::FromTypeDefinitionIndex(RTXRenderer_TypeDefinitionIndex)->GetStaticField(0xB2E8, 1);
	}
	static ::UnityEngine::Experimental::Rendering::RayTracingInstanceCullingTest* StaticGet_RR_CT()
	{
		return (::UnityEngine::Experimental::Rendering::RayTracingInstanceCullingTest*)Il2CppClass::FromTypeDefinitionIndex(RTXRenderer_TypeDefinitionIndex)->GetStaticField(0xB2F8, 1);
	}
	static ::UnityEngine::Experimental::Rendering::RayTracingInstanceCullingTest* StaticGet_PT_CT()
	{
		return (::UnityEngine::Experimental::Rendering::RayTracingInstanceCullingTest*)Il2CppClass::FromTypeDefinitionIndex(RTXRenderer_TypeDefinitionIndex)->GetStaticField(0xB308, 1);
	}
	static ::UnityEngine::Experimental::Rendering::RayTracingInstanceCullingTest* StaticGet_ShT_CT()
	{
		return (::UnityEngine::Experimental::Rendering::RayTracingInstanceCullingTest*)Il2CppClass::FromTypeDefinitionIndex(RTXRenderer_TypeDefinitionIndex)->GetStaticField(0xB318, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RTXRENDERER__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RTXRENDERER__CTOR_OFFSET))(this);
	}

	static ::System::Void SetCameraParams(::UnityEngine::Rendering::CommandBuffer* BF13A1A710717AD3, ::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Experimental::Rendering::RayTracingShader* F6CD076F48C9FDE8)
	{
		return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Camera*, ::UnityEngine::Experimental::Rendering::RayTracingShader*))((::PBYTE)hIl2Cpp + RTXRENDERER_SETCAMERAPARAMS_OFFSET))(BF13A1A710717AD3, A28C0032EBE9726B, F6CD076F48C9FDE8);
	}

	static ::System::Void UpdateAndSetAccStructure(::UnityEngine::Rendering::CommandBuffer* BF13A1A710717AD3, ::UnityEngine::Experimental::Rendering::RayTracingShader* F6CD076F48C9FDE8, ::System::Int32 B85D74BA09C7BCB4)
	{
		return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Experimental::Rendering::RayTracingShader*, ::System::Int32))((::PBYTE)hIl2Cpp + RTXRENDERER_UPDATEANDSETACCSTRUCTURE_OFFSET))(BF13A1A710717AD3, F6CD076F48C9FDE8, B85D74BA09C7BCB4);
	}
};
