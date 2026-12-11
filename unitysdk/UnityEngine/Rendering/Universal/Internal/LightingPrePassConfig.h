#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASSCONFIG_GET_DIRECTIONMODEOVERRIDE_OFFSET UNITYSDK_OFFSET(0x14E92200)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASSCONFIG_GET_ENABLEOVERRIDE_OFFSET UNITYSDK_OFFSET(0x14E92260)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASSCONFIG_GET_SSSUPSAMPLEINDEFERREDOVERRIDE_OFFSET UNITYSDK_OFFSET(0x14E92290)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASSCONFIG_ISDIRECTIONMODE_OFFSET UNITYSDK_OFFSET(0x14E922B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASSCONFIG_ISENABLED_OFFSET UNITYSDK_OFFSET(0x14E92270)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASSCONFIG_ISSSSUPSAMPLEINDEFERRED_OFFSET UNITYSDK_OFFSET(0x14E92240)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASSCONFIG_RESET_OFFSET UNITYSDK_OFFSET(0x14E92220)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASSCONFIG_SET_DIRECTIONMODEOVERRIDE_OFFSET UNITYSDK_OFFSET(0x14E922A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASSCONFIG_SET_ENABLEOVERRIDE_OFFSET UNITYSDK_OFFSET(0x14E92210)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASSCONFIG_SET_SSSUPSAMPLEINDEFERREDOVERRIDE_OFFSET UNITYSDK_OFFSET(0x14E921F0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int LightingPrePassConfig_TypeDefinitionIndex = 48196;

	class LightingPrePassConfig : public ::System::Object
	{
	public:
		static ::System::Nullable_1<::System::Boolean>* StaticGet__sssUpsampleInDeferredOverride()
		{
			return (::System::Nullable_1<::System::Boolean>*)Il2CppClass::FromTypeDefinitionIndex(LightingPrePassConfig_TypeDefinitionIndex)->GetStaticField(0xBE4C, 1);
		}
		static ::System::Nullable_1<::System::Boolean>* StaticGet__enableOverride()
		{
			return (::System::Nullable_1<::System::Boolean>*)Il2CppClass::FromTypeDefinitionIndex(LightingPrePassConfig_TypeDefinitionIndex)->GetStaticField(0xBE4E, 1);
		}
		static ::System::Nullable_1<::System::Boolean>* StaticGet__directionModeOverride()
		{
			return (::System::Nullable_1<::System::Boolean>*)Il2CppClass::FromTypeDefinitionIndex(LightingPrePassConfig_TypeDefinitionIndex)->GetStaticField(0xBE50, 1);
		}

		static ::System::Void set_SSSUpsampleInDeferredOverride(::System::Nullable_1<::System::Boolean> E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASSCONFIG_SET_SSSUPSAMPLEINDEFERREDOVERRIDE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Nullable_1<::System::Boolean> get_DirectionModeOverride()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASSCONFIG_GET_DIRECTIONMODEOVERRIDE_OFFSET))();
		}

		static ::System::Void set_EnableOverride(::System::Nullable_1<::System::Boolean> E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASSCONFIG_SET_ENABLEOVERRIDE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void Reset()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASSCONFIG_RESET_OFFSET))();
		}

		static ::System::Boolean IsSSSUpsampleInDeferred(::System::Boolean E6765CE3F147F2C6)
		{
			return ((::System::Boolean(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASSCONFIG_ISSSSUPSAMPLEINDEFERRED_OFFSET))(E6765CE3F147F2C6);
		}

		static ::System::Nullable_1<::System::Boolean> get_EnableOverride()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASSCONFIG_GET_ENABLEOVERRIDE_OFFSET))();
		}

		static ::System::Boolean IsEnabled(::System::Boolean E6765CE3F147F2C6)
		{
			return ((::System::Boolean(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASSCONFIG_ISENABLED_OFFSET))(E6765CE3F147F2C6);
		}

		static ::System::Nullable_1<::System::Boolean> get_SSSUpsampleInDeferredOverride()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASSCONFIG_GET_SSSUPSAMPLEINDEFERREDOVERRIDE_OFFSET))();
		}

		static ::System::Void set_DirectionModeOverride(::System::Nullable_1<::System::Boolean> E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASSCONFIG_SET_DIRECTIONMODEOVERRIDE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean IsDirectionMode(::System::Boolean E6765CE3F147F2C6)
		{
			return ((::System::Boolean(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASSCONFIG_ISDIRECTIONMODE_OFFSET))(E6765CE3F147F2C6);
		}
	};
}
