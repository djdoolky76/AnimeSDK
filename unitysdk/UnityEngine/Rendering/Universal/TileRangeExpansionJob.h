#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Mathematics/int2.h"
#include "unitysdk/UnityEngine/Rendering/Universal/InclusiveRange.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_TILERANGEEXPANSIONJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14E78420)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TileRangeExpansionJob_TypeDefinitionIndex = 48121;

	struct alignas(8) TileRangeExpansionJob
	{
		::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::Universal::InclusiveRange> tileRanges; // 0x10
		::System::Byte _padding0[0x8];
		::Unity::Collections::NativeArray_1<::System::UInt32> tileMasks; // 0x20
		::System::Byte _padding1[0x8];
		::System::Int32 rangesPerItem; // 0x30
		::System::Int32 itemsPerTile; // 0x34
		::System::Int32 wordsPerTile; // 0x38
		::Unity::Mathematics::int2 tileResolution; // 0x3C

		::System::Void Execute(::System::Int32 EE9FA24E30F95CDB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TILERANGEEXPANSIONJOB_EXECUTE_OFFSET))(this, EE9FA24E30F95CDB);
		}
	};
}
