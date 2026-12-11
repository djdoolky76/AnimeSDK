#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_PLATFORMAUTODETECT_GET_ISXRMOBILE_OFFSET UNITYSDK_OFFSET(0x14D5B420)
#define UNITYENGINE_RENDERING_UNIVERSAL_PLATFORMAUTODETECT_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14D1DC90)
#define UNITYENGINE_RENDERING_UNIVERSAL_PLATFORMAUTODETECT_SET_ISXRMOBILE_OFFSET UNITYSDK_OFFSET(0x14D5B430)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PlatformAutoDetect_TypeDefinitionIndex = 47426;

	class PlatformAutoDetect : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet__isXRMobile_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PlatformAutoDetect_TypeDefinitionIndex)->GetStaticField(0xAFE0, 1);
		}

		static ::System::Boolean get_isXRMobile()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PLATFORMAUTODETECT_GET_ISXRMOBILE_OFFSET))();
		}

		static ::System::Void set_isXRMobile(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PLATFORMAUTODETECT_SET_ISXRMOBILE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void Initialize()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PLATFORMAUTODETECT_INITIALIZE_OFFSET))();
		}
	};
}
