#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine::Experimental::Rendering { class XRLayout; }

#define UNITYENGINE_RENDERING_XRGRAPHICSAUTOMATEDTESTS_GET_ACTIVATEDFROMCOMMANDLINE_OFFSET UNITYSDK_OFFSET(0x14CC8280)
#define UNITYENGINE_RENDERING_XRGRAPHICSAUTOMATEDTESTS_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x14CC8290)
#define UNITYENGINE_RENDERING_XRGRAPHICSAUTOMATEDTESTS_OVERRIDELAYOUT_OFFSET UNITYSDK_OFFSET(0x14CC82D0)
#define UNITYENGINE_RENDERING_XRGRAPHICSAUTOMATEDTESTS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CC8270)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int XRGraphicsAutomatedTests_TypeDefinitionIndex = 54400;

	class XRGraphicsAutomatedTests : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet__enabled_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(XRGraphicsAutomatedTests_TypeDefinitionIndex)->GetStaticField(0xAB80, 1);
		}
		static ::System::Boolean* StaticGet_running()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(XRGraphicsAutomatedTests_TypeDefinitionIndex)->GetStaticField(0xAB81, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_XRGRAPHICSAUTOMATEDTESTS__CCTOR_OFFSET))();
		}

		static ::System::Boolean get_activatedFromCommandLine()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_XRGRAPHICSAUTOMATEDTESTS_GET_ACTIVATEDFROMCOMMANDLINE_OFFSET))();
		}

		static ::System::Boolean get_enabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_XRGRAPHICSAUTOMATEDTESTS_GET_ENABLED_OFFSET))();
		}

		static ::System::Void OverrideLayout(::UnityEngine::Experimental::Rendering::XRLayout* BC6527E05AE34294, ::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::XRLayout*, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_XRGRAPHICSAUTOMATEDTESTS_OVERRIDELAYOUT_OFFSET))(BC6527E05AE34294, F5E5245F24835D14);
		}
	};
}
