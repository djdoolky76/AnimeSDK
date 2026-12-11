#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define UNITYENGINE_RENDERING_BATCHPACKEDCULLINGVIEWID_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x150965E0)
#define UNITYENGINE_RENDERING_BATCHPACKEDCULLINGVIEWID_EQUALS_OFFSET UNITYSDK_OFFSET(0x150965C0)
#define UNITYENGINE_RENDERING_BATCHPACKEDCULLINGVIEWID_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x150965D0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int BatchPackedCullingViewID_TypeDefinitionIndex = 52863;

	struct alignas(4) BatchPackedCullingViewID
	{
		::System::UInt64 handle; // 0x10

		/*
		::System::Boolean Equals(::UnityEngine::Rendering::BatchPackedCullingViewID EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::BatchPackedCullingViewID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHPACKEDCULLINGVIEWID_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHPACKEDCULLINGVIEWID_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHPACKEDCULLINGVIEWID_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
