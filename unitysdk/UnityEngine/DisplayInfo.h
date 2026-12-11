#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/RectInt.h"
#include "unitysdk/UnityEngine/RefreshRate.h"

namespace System { class String; }

#define UNITYENGINE_DISPLAYINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x15085D60)

namespace UnityEngine
{
	inline static constexpr unsigned int DisplayInfo_TypeDefinitionIndex = 52733;

	struct alignas(8) DisplayInfo
	{
		::System::UInt64 handle; // 0x10
		::System::Int32 width; // 0x18
		::System::Int32 height; // 0x1C
		::UnityEngine::RefreshRate refreshRate; // 0x20
		::UnityEngine::RectInt workArea; // 0x28
		::System::String* name; // 0x38

		/*
		::System::Boolean Equals(::UnityEngine::DisplayInfo EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::DisplayInfo))((::PBYTE)hIl2Cpp + UNITYENGINE_DISPLAYINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
