#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/InstanceType.h"

#define UNITYENGINE_RENDERING_INSTANCEHANDLE_COMPARETO_OFFSET UNITYSDK_OFFSET(0x9A9C9B0)
#define UNITYENGINE_RENDERING_INSTANCEHANDLE_CREATE_OFFSET UNITYSDK_OFFSET(0x9A9C8C0)
#define UNITYENGINE_RENDERING_INSTANCEHANDLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x9A9CAA0)
#define UNITYENGINE_RENDERING_INSTANCEHANDLE_FROMINT_OFFSET UNITYSDK_OFFSET(0x9A9C750)
#define UNITYENGINE_RENDERING_INSTANCEHANDLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x9A9CB00)
#define UNITYENGINE_RENDERING_INSTANCEHANDLE_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x9A9CB60)
#define UNITYENGINE_RENDERING_INSTANCEHANDLE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x9A9C820)
#define UNITYENGINE_RENDERING_INSTANCEHANDLE_GET_VALID_OFFSET UNITYSDK_OFFSET(0x9A9C870)
#define UNITYENGINE_RENDERING_INSTANCEHANDLE_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x9A9C9A0)
#define UNITYENGINE_RENDERING_INSTANCEHANDLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x9A9CB50)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int InstanceHandle_TypeDefinitionIndex = 2223;

	struct alignas(4) InstanceHandle
	{
		static ::UnityEngine::Rendering::InstanceHandle* StaticGet_Invalid()
		{
			return (::UnityEngine::Rendering::InstanceHandle*)Il2CppClass::FromTypeDefinitionIndex(InstanceHandle_TypeDefinitionIndex)->GetStaticField(0x69DC, 1);
		}
		::System::Int32 _index_k__BackingField; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_INSTANCEHANDLE__CCTOR_OFFSET))();
		}

		/*
		static ::UnityEngine::Rendering::InstanceHandle FromInt(::System::Int32 E195662459BB85EA)
		{
			return ((::UnityEngine::Rendering::InstanceHandle(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_INSTANCEHANDLE_FROMINT_OFFSET))(E195662459BB85EA);
		}
		*/

		::UnityEngine::Rendering::InstanceType get_type()
		{
			return ((::UnityEngine::Rendering::InstanceType(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_INSTANCEHANDLE_GET_TYPE_OFFSET))(this);
		}

		::System::Boolean get_valid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_INSTANCEHANDLE_GET_VALID_OFFSET))(this);
		}

		/*
		static ::UnityEngine::Rendering::InstanceHandle Create(::System::Int32 EFFD16E7CF3B2618, ::UnityEngine::Rendering::InstanceType EE487B3FC7A8B63E)
		{
			return ((::UnityEngine::Rendering::InstanceHandle(*)(::System::Int32, ::UnityEngine::Rendering::InstanceType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_INSTANCEHANDLE_CREATE_OFFSET))(EFFD16E7CF3B2618, EE487B3FC7A8B63E);
		}
		*/

		::System::Void set_index(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_INSTANCEHANDLE_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		/*
		::System::Int32 CompareTo(::UnityEngine::Rendering::InstanceHandle EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rendering::InstanceHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_INSTANCEHANDLE_COMPARETO_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Boolean Equals(::UnityEngine::Rendering::InstanceHandle EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::InstanceHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_INSTANCEHANDLE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_INSTANCEHANDLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_index()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_INSTANCEHANDLE_GET_INDEX_OFFSET))(this);
		}
	};
}
