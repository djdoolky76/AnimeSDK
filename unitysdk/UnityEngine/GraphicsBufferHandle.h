#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define UNITYENGINE_GRAPHICSBUFFERHANDLE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1508E840)
#define UNITYENGINE_GRAPHICSBUFFERHANDLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1508E820)
#define UNITYENGINE_GRAPHICSBUFFERHANDLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1508E830)

namespace UnityEngine
{
	inline static constexpr unsigned int GraphicsBufferHandle_TypeDefinitionIndex = 52812;

	struct alignas(4) GraphicsBufferHandle
	{
		::System::UInt32 value; // 0x10

		/*
		::System::Boolean Equals(::UnityEngine::GraphicsBufferHandle EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GraphicsBufferHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICSBUFFERHANDLE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICSBUFFERHANDLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICSBUFFERHANDLE_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
