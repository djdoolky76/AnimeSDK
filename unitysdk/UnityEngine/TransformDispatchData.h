#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define UNITYENGINE_TRANSFORMDISPATCHDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15074AD0)

namespace UnityEngine
{
	inline static constexpr unsigned int TransformDispatchData_TypeDefinitionIndex = 52459;

	struct alignas(8) TransformDispatchData
	{
		::Unity::Collections::NativeArray_1<::System::Int32> transformedID; // 0x10
		::System::Byte _padding0[0x8];
		::Unity::Collections::NativeArray_1<::System::Int32> parentID; // 0x20
		::System::Byte _padding1[0x8];
		::Unity::Collections::NativeArray_1<::UnityEngine::Matrix4x4> localToWorldMatrices; // 0x30
		::System::Byte _padding2[0x8];
		::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> positions; // 0x40
		::System::Byte _padding3[0x8];
		::Unity::Collections::NativeArray_1<::UnityEngine::Quaternion> rotations; // 0x50
		::System::Byte _padding4[0x8];
		::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> scales; // 0x60

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TRANSFORMDISPATCHDATA_DISPOSE_OFFSET))(this);
		}
	};
}
