#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace UnityEngine { class Light; }

#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_LIGHTCOOKIEMAPPING__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D588A0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int LightCookieManager_LightCookieMapping_TypeDefinitionIndex = 47410;

	struct alignas(8) LightCookieManager_LightCookieMapping
	{
		static ::System::Func_3<::System::Object*, ::System::Object*, ::System::Int32>** StaticGet_s_CompareByCookieSize()
		{
			return (::System::Func_3<::System::Object*, ::System::Object*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LightCookieManager_LightCookieMapping_TypeDefinitionIndex)->GetStaticField(0x28A00, 2);
		}
		static ::System::Func_3<::System::Object*, ::System::Object*, ::System::Int32>** StaticGet_s_CompareByBufferIndex()
		{
			return (::System::Func_3<::System::Object*, ::System::Object*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LightCookieManager_LightCookieMapping_TypeDefinitionIndex)->GetStaticField(0x28A08, 2);
		}
		::System::UInt16 visibleLightIndex; // 0x10
		::System::UInt16 lightBufferIndex; // 0x12
		::System::Byte _padding0[0x4];
		::UnityEngine::Light* light; // 0x18

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_LIGHTCOOKIEMAPPING__CCTOR_OFFSET))();
		}
	};
}
