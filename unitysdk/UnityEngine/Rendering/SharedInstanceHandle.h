#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_RENDERING_SHAREDINSTANCEHANDLE_COMPARETO_OFFSET UNITYSDK_OFFSET(0xAA18290)
#define UNITYENGINE_RENDERING_SHAREDINSTANCEHANDLE_EQUALS_OFFSET UNITYSDK_OFFSET(0xAA18220)
#define UNITYENGINE_RENDERING_SHAREDINSTANCEHANDLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xAA181D0)
#define UNITYENGINE_RENDERING_SHAREDINSTANCEHANDLE_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xAA181C0)
#define UNITYENGINE_RENDERING_SHAREDINSTANCEHANDLE_GET_VALID_OFFSET UNITYSDK_OFFSET(0xAA18170)
#define UNITYENGINE_RENDERING_SHAREDINSTANCEHANDLE_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xAA18160)
#define UNITYENGINE_RENDERING_SHAREDINSTANCEHANDLE__CCTOR_OFFSET UNITYSDK_OFFSET(0xAA18280)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int SharedInstanceHandle_TypeDefinitionIndex = 3757;

	struct alignas(4) SharedInstanceHandle
	{
		static ::UnityEngine::Rendering::SharedInstanceHandle* StaticGet_Invalid()
		{
			return (::UnityEngine::Rendering::SharedInstanceHandle*)Il2CppClass::FromTypeDefinitionIndex(SharedInstanceHandle_TypeDefinitionIndex)->GetStaticField(0x783C, 1);
		}
		::System::Int32 _index_k__BackingField; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHAREDINSTANCEHANDLE__CCTOR_OFFSET))();
		}

		::System::Void set_index(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHAREDINSTANCEHANDLE_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_valid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHAREDINSTANCEHANDLE_GET_VALID_OFFSET))(this);
		}

		::System::Int32 get_index()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHAREDINSTANCEHANDLE_GET_INDEX_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHAREDINSTANCEHANDLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::UnityEngine::Rendering::SharedInstanceHandle EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::SharedInstanceHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHAREDINSTANCEHANDLE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Int32 CompareTo(::UnityEngine::Rendering::SharedInstanceHandle EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rendering::SharedInstanceHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHAREDINSTANCEHANDLE_COMPARETO_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
