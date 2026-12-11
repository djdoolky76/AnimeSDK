#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/EditorInstanceDataArrays_ReadOnly.h"
#include "unitysdk/UnityEngine/Rendering/ParallelBitArray.h"
#include "unitysdk/UnityEngine/Rendering/CPUInstanceData.h"

namespace System { class Object; }

#define UNITYENGINE_RENDERING_CPUINSTANCEDATA_READONLY_ISVALIDINDEX_OFFSET UNITYSDK_OFFSET(0xD4BBB50)
#define UNITYENGINE_RENDERING_CPUINSTANCEDATA_READONLY__CTOR_OFFSET UNITYSDK_OFFSET(0xD4BB9B0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int CPUInstanceData_ReadOnly_TypeDefinitionIndex = 18731;

	struct alignas(8) CPUInstanceData_ReadOnly
	{
		::System::Object* instanceIndices; // 0x10
		::System::Byte _padding0[0x8];
		::System::Object* instances; // 0x20
		::System::Byte _padding1[0x8];
		::System::Object* sharedInstances; // 0x30
		::System::Byte _padding2[0x8];
		::UnityEngine::Rendering::ParallelBitArray localToWorldIsFlippedBits; // 0x40
		::System::Object* worldAABBs; // 0x60
		::System::Byte _padding3[0x8];
		::System::Object* tetrahedronCacheIndices; // 0x70
		::System::Byte _padding4[0x8];
		::UnityEngine::Rendering::ParallelBitArray movedInCurrentFrameBits; // 0x80
		::UnityEngine::Rendering::ParallelBitArray movedInPreviousFrameBits; // 0xA0
		::UnityEngine::Rendering::ParallelBitArray visibleInPreviousFrameBits; // 0xC0
		::UnityEngine::Rendering::EditorInstanceDataArrays_ReadOnly editorData; // 0xE0

		::System::Void _ctor(::UnityEngine::Rendering::CPUInstanceData& FCDB624EE34EC230)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CPUInstanceData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUINSTANCEDATA_READONLY__CTOR_OFFSET))(this, FCDB624EE34EC230);
		}

		::System::Boolean IsValidIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUINSTANCEDATA_READONLY_ISVALIDINDEX_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
