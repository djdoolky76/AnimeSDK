#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define UNITYENGINE_RENDERING_RPSPHERELANDSETTINGS_GET_CENTER_OFFSET UNITYSDK_OFFSET(0x14CEB260)
#define UNITYENGINE_RENDERING_RPSPHERELANDSETTINGS_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0x14CEB300)
#define UNITYENGINE_RENDERING_RPSPHERELANDSETTINGS_GET_SPHEREON_OFFSET UNITYSDK_OFFSET(0x14CEB2D0)
#define UNITYENGINE_RENDERING_RPSPHERELANDSETTINGS_SET_CENTER_OFFSET UNITYSDK_OFFSET(0x14CEB2B0)
#define UNITYENGINE_RENDERING_RPSPHERELANDSETTINGS_SET_RADIUS_OFFSET UNITYSDK_OFFSET(0x14CEB2F0)
#define UNITYENGINE_RENDERING_RPSPHERELANDSETTINGS_SET_SPHEREON_OFFSET UNITYSDK_OFFSET(0x14CEB2E0)
#define UNITYENGINE_RENDERING_RPSPHERELANDSETTINGS_UPDATE_OFFSET UNITYSDK_OFFSET(0x14CEB280)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int RPSphereLandSettings_TypeDefinitionIndex = 54454;

	class RPSphereLandSettings : public ::System::Object
	{
	public:
		static ::UnityEngine::Vector3* StaticGet__Center_k__BackingField()
		{
			return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(RPSphereLandSettings_TypeDefinitionIndex)->GetStaticField(0x5E34, 1);
		}
		static ::System::Single* StaticGet__Radius_k__BackingField()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(RPSphereLandSettings_TypeDefinitionIndex)->GetStaticField(0x5E40, 1);
		}
		static ::System::Boolean* StaticGet__SphereOn_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(RPSphereLandSettings_TypeDefinitionIndex)->GetStaticField(0x5E44, 1);
		}

		static ::UnityEngine::Vector3 get_Center()
		{
			return ((::UnityEngine::Vector3(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RPSPHERELANDSETTINGS_GET_CENTER_OFFSET))();
		}

		static ::System::Void Update(::System::Boolean B1EC47D93AEFB11A, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3 FDA3051A4860F5DD)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RPSPHERELANDSETTINGS_UPDATE_OFFSET))(B1EC47D93AEFB11A, AD4685B9D31C01D3, FDA3051A4860F5DD);
		}

		static ::System::Void set_Center(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RPSPHERELANDSETTINGS_SET_CENTER_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean get_SphereOn()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RPSPHERELANDSETTINGS_GET_SPHEREON_OFFSET))();
		}

		static ::System::Void set_SphereOn(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RPSPHERELANDSETTINGS_SET_SPHEREON_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void set_Radius(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RPSPHERELANDSETTINGS_SET_RADIUS_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single get_Radius()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RPSPHERELANDSETTINGS_GET_RADIUS_OFFSET))();
		}
	};
}
