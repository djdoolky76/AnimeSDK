#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeSlice_1.h"
#include "unitysdk/UnityEngine/UIElements/Vertex.h"
#include "unitysdk/UnityEngine/Color32.h"

#define UNITYENGINE_UIELEMENTS_UIR_OPACITYIDACCELERATOR_OPACITYIDUPDATEJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1520CC60)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int OpacityIdAccelerator_OpacityIdUpdateJob_TypeDefinitionIndex = 48829;

	struct alignas(8) OpacityIdAccelerator_OpacityIdUpdateJob
	{
		::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::Vertex> oldVerts; // 0x10
		::System::Byte _padding0[0x8];
		::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::Vertex> newVerts; // 0x20
		::System::Byte _padding1[0x8];
		::UnityEngine::Color32 opacityData; // 0x30

		::System::Void Execute(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_OPACITYIDACCELERATOR_OPACITYIDUPDATEJOB_EXECUTE_OFFSET))(this, A9C7618D29BF4DC0);
		}
	};
}
