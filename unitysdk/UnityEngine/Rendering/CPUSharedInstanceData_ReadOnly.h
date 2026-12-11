#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/CPUSharedInstanceData.h"

namespace System { class Object; }

#define UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_READONLY_ISVALIDINDEX_OFFSET UNITYSDK_OFFSET(0xCDD1ED0)
#define UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_READONLY__CTOR_OFFSET UNITYSDK_OFFSET(0xCDD1DB0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int CPUSharedInstanceData_ReadOnly_TypeDefinitionIndex = 16299;

	struct alignas(8) CPUSharedInstanceData_ReadOnly
	{
		::System::Object* instanceIndices; // 0x10
		::System::Byte _padding0[0x8];
		::System::Object* instances; // 0x20
		::System::Byte _padding1[0x8];
		::System::Object* rendererGroupIDs; // 0x30
		::System::Byte _padding2[0x8];
		::System::Object* materialIDArrays; // 0x40
		::System::Byte _padding3[0x8];
		::System::Object* meshIDs; // 0x50
		::System::Byte _padding4[0x8];
		::System::Object* localAABBs; // 0x60
		::System::Byte _padding5[0x8];
		::System::Object* flags; // 0x70
		::System::Byte _padding6[0x8];
		::System::Object* lodGroupAndMasks; // 0x80
		::System::Byte _padding7[0x8];
		::System::Object* gameObjectLayers; // 0x90
		::System::Byte _padding8[0x8];
		::System::Object* refCounts; // 0xA0

		::System::Void _ctor(::UnityEngine::Rendering::CPUSharedInstanceData& FCDB624EE34EC230)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CPUSharedInstanceData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_READONLY__CTOR_OFFSET))(this, FCDB624EE34EC230);
		}

		::System::Boolean IsValidIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_READONLY_ISVALIDINDEX_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
