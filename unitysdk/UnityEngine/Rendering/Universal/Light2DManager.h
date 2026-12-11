#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/SortingLayer.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering::Universal { class Light2D; }

#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DMANAGER_CONTAINSDUPLICATEGLOBALLIGHT_OFFSET UNITYSDK_OFFSET(0x14D2FDA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DMANAGER_DEREGISTERLIGHT_OFFSET UNITYSDK_OFFSET(0x14D300A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DMANAGER_ERRORIFDUPLICATEGLOBALLIGHT_OFFSET UNITYSDK_OFFSET(0x14D2FC60)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DMANAGER_GETCACHEDSORTINGLAYER_OFFSET UNITYSDK_OFFSET(0x14D2FF60)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DMANAGER_GETGLOBALCOLOR_OFFSET UNITYSDK_OFFSET(0x14D30130)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DMANAGER_GET_LIGHTS_OFFSET UNITYSDK_OFFSET(0x14D30440)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DMANAGER_REGISTERLIGHT_OFFSET UNITYSDK_OFFSET(0x14D30330)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D2FFF0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Light2DManager_TypeDefinitionIndex = 47268;

	class Light2DManager : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::Light2D*>** StaticGet__lights_k__BackingField()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::Light2D*>**)Il2CppClass::FromTypeDefinitionIndex(Light2DManager_TypeDefinitionIndex)->GetStaticField(0x289F0, 2);
		}
		static ::Il2CppArray<::UnityEngine::SortingLayer>** StaticGet_s_SortingLayers()
		{
			return (::Il2CppArray<::UnityEngine::SortingLayer>**)Il2CppClass::FromTypeDefinitionIndex(Light2DManager_TypeDefinitionIndex)->GetStaticField(0x289F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DMANAGER__CCTOR_OFFSET))();
		}

		static ::System::Void ErrorIfDuplicateGlobalLight(::UnityEngine::Rendering::Universal::Light2D* F81CF1912C7BCBF9)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Light2D*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DMANAGER_ERRORIFDUPLICATEGLOBALLIGHT_OFFSET))(F81CF1912C7BCBF9);
		}

		static ::Il2CppArray<::UnityEngine::SortingLayer>* GetCachedSortingLayer()
		{
			return ((::Il2CppArray<::UnityEngine::SortingLayer>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DMANAGER_GETCACHEDSORTINGLAYER_OFFSET))();
		}

		static ::System::Void DeregisterLight(::UnityEngine::Rendering::Universal::Light2D* F81CF1912C7BCBF9)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Light2D*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DMANAGER_DEREGISTERLIGHT_OFFSET))(F81CF1912C7BCBF9);
		}

		static ::System::Boolean GetGlobalColor(::System::Int32 ACC5F5BEB3683740, ::System::Int32 E5D7203E67D5A7B6, ::UnityEngine::Color& E82EDB15B6C516A7)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Int32, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DMANAGER_GETGLOBALCOLOR_OFFSET))(ACC5F5BEB3683740, E5D7203E67D5A7B6, E82EDB15B6C516A7);
		}

		static ::System::Void RegisterLight(::UnityEngine::Rendering::Universal::Light2D* F81CF1912C7BCBF9)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Light2D*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DMANAGER_REGISTERLIGHT_OFFSET))(F81CF1912C7BCBF9);
		}

		static ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::Light2D*>* get_lights()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::Light2D*>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DMANAGER_GET_LIGHTS_OFFSET))();
		}

		static ::System::Boolean ContainsDuplicateGlobalLight(::System::Int32 ACC5F5BEB3683740, ::System::Int32 E5D7203E67D5A7B6)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DMANAGER_CONTAINSDUPLICATEGLOBALLIGHT_OFFSET))(ACC5F5BEB3683740, E5D7203E67D5A7B6);
		}
	};
}
