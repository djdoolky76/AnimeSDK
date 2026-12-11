#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LightCookieManager_LightCookieMapping.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_LIGHTCOOKIEMAPPING___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D58990)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_LIGHTCOOKIEMAPPING___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D589D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_LIGHTCOOKIEMAPPING___C___CCTOR_B__6_0_OFFSET UNITYSDK_OFFSET(0x14D589E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_LIGHTCOOKIEMAPPING___C___CCTOR_B__6_1_OFFSET UNITYSDK_OFFSET(0x14D58BB0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int LightCookieManager_LightCookieMapping___c_TypeDefinitionIndex = 47409;

	class LightCookieManager_LightCookieMapping___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LightCookieManager_LightCookieMapping___c_TypeDefinitionIndex)->GetStaticField(0x28A10, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_LIGHTCOOKIEMAPPING___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_LIGHTCOOKIEMAPPING___C__CTOR_OFFSET))(this);
		}

		::System::Int32 __cctor_b__6_0(::UnityEngine::Rendering::Universal::LightCookieManager_LightCookieMapping BF834F5665C88EA2, ::UnityEngine::Rendering::Universal::LightCookieManager_LightCookieMapping E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rendering::Universal::LightCookieManager_LightCookieMapping, ::UnityEngine::Rendering::Universal::LightCookieManager_LightCookieMapping))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_LIGHTCOOKIEMAPPING___C___CCTOR_B__6_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 __cctor_b__6_1(::UnityEngine::Rendering::Universal::LightCookieManager_LightCookieMapping BF834F5665C88EA2, ::UnityEngine::Rendering::Universal::LightCookieManager_LightCookieMapping E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rendering::Universal::LightCookieManager_LightCookieMapping, ::UnityEngine::Rendering::Universal::LightCookieManager_LightCookieMapping))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_LIGHTCOOKIEMAPPING___C___CCTOR_B__6_1_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
