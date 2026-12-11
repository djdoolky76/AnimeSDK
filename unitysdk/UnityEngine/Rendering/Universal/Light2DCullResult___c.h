#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }
namespace UnityEngine::Rendering::Universal { class Light2D; }

#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DCULLRESULT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E88200)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DCULLRESULT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14E88240)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DCULLRESULT___C__SETUPCULLING_B__8_0_OFFSET UNITYSDK_OFFSET(0x14E88250)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Light2DCullResult___c_TypeDefinitionIndex = 48167;

	class Light2DCullResult___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Light2DCullResult___c_TypeDefinitionIndex)->GetStaticField(0x29988, 2);
		}
		static ::System::Comparison_1<::UnityEngine::Rendering::Universal::Light2D*>** StaticGet___9__8_0()
		{
			return (::System::Comparison_1<::UnityEngine::Rendering::Universal::Light2D*>**)Il2CppClass::FromTypeDefinitionIndex(Light2DCullResult___c_TypeDefinitionIndex)->GetStaticField(0x29990, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DCULLRESULT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DCULLRESULT___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _SetupCulling_b__8_0(::UnityEngine::Rendering::Universal::Light2D* E9D8954CE59DBBEE, ::UnityEngine::Rendering::Universal::Light2D* B155D37E049E6DDB)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rendering::Universal::Light2D*, ::UnityEngine::Rendering::Universal::Light2D*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DCULLRESULT___C__SETUPCULLING_B__8_0_OFFSET))(this, E9D8954CE59DBBEE, B155D37E049E6DDB);
		}
	};
}
