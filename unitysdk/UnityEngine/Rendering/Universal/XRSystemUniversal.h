#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering::Universal { class XRPassUniversal; }

#define UNITYENGINE_RENDERING_UNIVERSAL_XRSYSTEMUNIVERSAL_BEGINLATELATCHING_OFFSET UNITYSDK_OFFSET(0x14DBC240)
#define UNITYENGINE_RENDERING_UNIVERSAL_XRSYSTEMUNIVERSAL_ENDLATELATCHING_OFFSET UNITYSDK_OFFSET(0x14D8DF60)
#define UNITYENGINE_RENDERING_UNIVERSAL_XRSYSTEMUNIVERSAL_MARKSHADERPROPERTIES_OFFSET UNITYSDK_OFFSET(0x14DBC250)
#define UNITYENGINE_RENDERING_UNIVERSAL_XRSYSTEMUNIVERSAL_UNMARKSHADERPROPERTIES_OFFSET UNITYSDK_OFFSET(0x14DABB80)
#define UNITYENGINE_RENDERING_UNIVERSAL_XRSYSTEMUNIVERSAL__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DBC260)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int XRSystemUniversal_TypeDefinitionIndex = 47673;

	class XRSystemUniversal : public ::System::Object
	{
	public:
		static ::Il2CppArray<::UnityEngine::Matrix4x4>** StaticGet_s_projMatrix()
		{
			return (::Il2CppArray<::UnityEngine::Matrix4x4>**)Il2CppClass::FromTypeDefinitionIndex(XRSystemUniversal_TypeDefinitionIndex)->GetStaticField(0x29500, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_XRSYSTEMUNIVERSAL__CCTOR_OFFSET))();
		}

		static ::System::Void UnmarkShaderProperties(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::XRPassUniversal* A12DE1F76B2EFDC5)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::XRPassUniversal*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_XRSYSTEMUNIVERSAL_UNMARKSHADERPROPERTIES_OFFSET))(BA7C6ED53DB25D8F, A12DE1F76B2EFDC5);
		}

		static ::System::Void BeginLateLatching(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::Universal::XRPassUniversal* A12DE1F76B2EFDC5)
		{
			return ((::System::Void(*)(::UnityEngine::Camera*, ::UnityEngine::Rendering::Universal::XRPassUniversal*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_XRSYSTEMUNIVERSAL_BEGINLATELATCHING_OFFSET))(F5E5245F24835D14, A12DE1F76B2EFDC5);
		}

		static ::System::Void MarkShaderProperties(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::XRPassUniversal* A12DE1F76B2EFDC5, ::System::Boolean FB058E6B33D8DDB4)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::XRPassUniversal*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_XRSYSTEMUNIVERSAL_MARKSHADERPROPERTIES_OFFSET))(BA7C6ED53DB25D8F, A12DE1F76B2EFDC5, FB058E6B33D8DDB4);
		}

		static ::System::Void EndLateLatching(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::Universal::XRPassUniversal* A12DE1F76B2EFDC5)
		{
			return ((::System::Void(*)(::UnityEngine::Camera*, ::UnityEngine::Rendering::Universal::XRPassUniversal*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_XRSYSTEMUNIVERSAL_ENDLATELATCHING_OFFSET))(F5E5245F24835D14, A12DE1F76B2EFDC5);
		}
	};
}
