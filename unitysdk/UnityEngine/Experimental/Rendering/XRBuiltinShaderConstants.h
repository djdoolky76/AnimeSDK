#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine::Experimental::Rendering { class XRPass; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRBUILTINSHADERCONSTANTS_SETBUILTINSHADERCONSTANTS_OFFSET UNITYSDK_OFFSET(0x14C80BB0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRBUILTINSHADERCONSTANTS_UPDATEBUILTINSHADERCONSTANTS_OFFSET UNITYSDK_OFFSET(0x14C80BA0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRBUILTINSHADERCONSTANTS_UPDATE_OFFSET UNITYSDK_OFFSET(0x14C80BC0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRBUILTINSHADERCONSTANTS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C80BD0)

namespace UnityEngine::Experimental::Rendering
{
	inline static constexpr unsigned int XRBuiltinShaderConstants_TypeDefinitionIndex = 54148;

	class XRBuiltinShaderConstants : public ::System::Object
	{
	public:
		static ::Il2CppArray<::UnityEngine::Matrix4x4>** StaticGet_s_invViewMatrix()
		{
			return (::Il2CppArray<::UnityEngine::Matrix4x4>**)Il2CppClass::FromTypeDefinitionIndex(XRBuiltinShaderConstants_TypeDefinitionIndex)->GetStaticField(0x28248, 2);
		}
		static ::Il2CppArray<::UnityEngine::Matrix4x4>** StaticGet_s_viewProjMatrix()
		{
			return (::Il2CppArray<::UnityEngine::Matrix4x4>**)Il2CppClass::FromTypeDefinitionIndex(XRBuiltinShaderConstants_TypeDefinitionIndex)->GetStaticField(0x28250, 2);
		}
		static ::Il2CppArray<::UnityEngine::Matrix4x4>** StaticGet_s_invProjMatrix()
		{
			return (::Il2CppArray<::UnityEngine::Matrix4x4>**)Il2CppClass::FromTypeDefinitionIndex(XRBuiltinShaderConstants_TypeDefinitionIndex)->GetStaticField(0x28258, 2);
		}
		static ::Il2CppArray<::UnityEngine::Matrix4x4>** StaticGet_s_invViewProjMatrix()
		{
			return (::Il2CppArray<::UnityEngine::Matrix4x4>**)Il2CppClass::FromTypeDefinitionIndex(XRBuiltinShaderConstants_TypeDefinitionIndex)->GetStaticField(0x28260, 2);
		}
		static ::Il2CppArray<::UnityEngine::Matrix4x4>** StaticGet_s_projMatrix()
		{
			return (::Il2CppArray<::UnityEngine::Matrix4x4>**)Il2CppClass::FromTypeDefinitionIndex(XRBuiltinShaderConstants_TypeDefinitionIndex)->GetStaticField(0x28268, 2);
		}
		static ::Il2CppArray<::UnityEngine::Vector4>** StaticGet_s_worldSpaceCameraPos()
		{
			return (::Il2CppArray<::UnityEngine::Vector4>**)Il2CppClass::FromTypeDefinitionIndex(XRBuiltinShaderConstants_TypeDefinitionIndex)->GetStaticField(0x28270, 2);
		}
		static ::Il2CppArray<::UnityEngine::Matrix4x4>** StaticGet_s_invCameraProjMatrix()
		{
			return (::Il2CppArray<::UnityEngine::Matrix4x4>**)Il2CppClass::FromTypeDefinitionIndex(XRBuiltinShaderConstants_TypeDefinitionIndex)->GetStaticField(0x28278, 2);
		}
		static ::Il2CppArray<::UnityEngine::Matrix4x4>** StaticGet_s_viewMatrix()
		{
			return (::Il2CppArray<::UnityEngine::Matrix4x4>**)Il2CppClass::FromTypeDefinitionIndex(XRBuiltinShaderConstants_TypeDefinitionIndex)->GetStaticField(0x28280, 2);
		}
		static ::Il2CppArray<::UnityEngine::Matrix4x4>** StaticGet_s_cameraProjMatrix()
		{
			return (::Il2CppArray<::UnityEngine::Matrix4x4>**)Il2CppClass::FromTypeDefinitionIndex(XRBuiltinShaderConstants_TypeDefinitionIndex)->GetStaticField(0x28288, 2);
		}
		static ::System::Int32* StaticGet_unity_StereoMatrixInvV()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(XRBuiltinShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAA20, 1);
		}
		static ::System::Int32* StaticGet_unity_StereoWorldSpaceCameraPos()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(XRBuiltinShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAA24, 1);
		}
		static ::System::Int32* StaticGet_unity_StereoCameraProjection()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(XRBuiltinShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAA28, 1);
		}
		static ::System::Int32* StaticGet_unity_StereoMatrixP()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(XRBuiltinShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAA2C, 1);
		}
		static ::System::Int32* StaticGet_unity_StereoMatrixVP()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(XRBuiltinShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAA30, 1);
		}
		static ::System::Int32* StaticGet_unity_StereoMatrixInvP()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(XRBuiltinShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAA34, 1);
		}
		static ::System::Int32* StaticGet_unity_StereoCameraInvProjection()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(XRBuiltinShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAA38, 1);
		}
		static ::System::Int32* StaticGet_unity_StereoMatrixV()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(XRBuiltinShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAA3C, 1);
		}
		static ::System::Int32* StaticGet_unity_StereoMatrixInvVP()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(XRBuiltinShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAA40, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRBUILTINSHADERCONSTANTS__CCTOR_OFFSET))();
		}

		static ::System::Void UpdateBuiltinShaderConstants(::UnityEngine::Matrix4x4 F780829687CD2246, ::UnityEngine::Matrix4x4 AB75A1ECF0D28F42, ::System::Boolean FB058E6B33D8DDB4, ::System::Int32 F4CE614A1E0ACB6F)
		{
			return ((::System::Void(*)(::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRBUILTINSHADERCONSTANTS_UPDATEBUILTINSHADERCONSTANTS_OFFSET))(F780829687CD2246, AB75A1ECF0D28F42, FB058E6B33D8DDB4, F4CE614A1E0ACB6F);
		}

		static ::System::Void SetBuiltinShaderConstants(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRBUILTINSHADERCONSTANTS_SETBUILTINSHADERCONSTANTS_OFFSET))(BA7C6ED53DB25D8F);
		}

		static ::System::Void Update(::UnityEngine::Experimental::Rendering::XRPass* A12DE1F76B2EFDC5, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Boolean FB058E6B33D8DDB4)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::XRPass*, ::UnityEngine::Rendering::CommandBuffer*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRBUILTINSHADERCONSTANTS_UPDATE_OFFSET))(A12DE1F76B2EFDC5, BA7C6ED53DB25D8F, FB058E6B33D8DDB4);
		}
	};
}
