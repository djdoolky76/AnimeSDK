#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/IO/LowLevel/Unsafe/AssetLoadingSubsystem.h"
#include "unitysdk/Unity/IO/LowLevel/Unsafe/FileReadType.h"
#include "unitysdk/Unity/IO/LowLevel/Unsafe/Priority.h"
#include "unitysdk/Unity/IO/LowLevel/Unsafe/ProcessingState.h"

namespace System { class String; }

namespace Unity::IO::LowLevel::Unsafe
{
	inline static constexpr unsigned int AsyncReadManagerRequestMetric_TypeDefinitionIndex = 52839;

	struct alignas(8) AsyncReadManagerRequestMetric
	{
		::System::String* _AssetName_k__BackingField; // 0x10
		::System::String* _FileName_k__BackingField; // 0x18
		::System::UInt64 _OffsetBytes_k__BackingField; // 0x20
		::System::UInt64 _SizeBytes_k__BackingField; // 0x28
		::System::UInt64 _AssetTypeId_k__BackingField; // 0x30
		::System::UInt64 _CurrentBytesRead_k__BackingField; // 0x38
		::System::UInt32 _BatchReadCount_k__BackingField; // 0x40
		::System::Boolean _IsBatchRead_k__BackingField; // 0x44
		::System::Byte _padding0[0x3];
		::Unity::IO::LowLevel::Unsafe::ProcessingState _State_k__BackingField; // 0x48
		::Unity::IO::LowLevel::Unsafe::FileReadType _ReadType_k__BackingField; // 0x4C
		::Unity::IO::LowLevel::Unsafe::Priority _PriorityLevel_k__BackingField; // 0x50
		::Unity::IO::LowLevel::Unsafe::AssetLoadingSubsystem _Subsystem_k__BackingField; // 0x54
		::System::Double _RequestTimeMicroseconds_k__BackingField; // 0x58
		::System::Double _TimeInQueueMicroseconds_k__BackingField; // 0x60
		::System::Double _TotalTimeMicroseconds_k__BackingField; // 0x68
	};
}
