#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Jobs/TransformAccess.h"

namespace System { class Object; }

#define UNITYENGINE_UI_OUTLINEEXMANAGER_DETECTCHANGEJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x802680)

namespace UnityEngine::UI
{
	inline static constexpr unsigned int OutlineExManager_DetectChangeJob_TypeDefinitionIndex = 48279;

	struct alignas(8) OutlineExManager_DetectChangeJob
	{
		::Unity::Collections::NativeArray_1<::System::Object*> Data; // 0x10
		::System::Byte _padding0[0x8];
		::Unity::Collections::NativeArray_1<::System::Int32> Results; // 0x20

		::System::Void Execute(::System::Int32 index, ::UnityEngine::Jobs::TransformAccess transform)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Jobs::TransformAccess))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXMANAGER_DETECTCHANGEJOB_EXECUTE_OFFSET))(this, index, transform);
		}
	};
}
