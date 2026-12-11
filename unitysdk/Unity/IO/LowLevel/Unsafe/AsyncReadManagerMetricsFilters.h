#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/IO/LowLevel/Unsafe/AssetLoadingSubsystem.h"
#include "unitysdk/Unity/IO/LowLevel/Unsafe/FileReadType.h"
#include "unitysdk/Unity/IO/LowLevel/Unsafe/Priority.h"
#include "unitysdk/Unity/IO/LowLevel/Unsafe/ProcessingState.h"

namespace Unity::IO::LowLevel::Unsafe
{
	inline static constexpr unsigned int AsyncReadManagerMetricsFilters_TypeDefinitionIndex = 52652;

	class AsyncReadManagerMetricsFilters : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt64>* TypeIDs; // 0x10
		::Il2CppArray<::Unity::IO::LowLevel::Unsafe::ProcessingState>* States; // 0x18
		::Il2CppArray<::Unity::IO::LowLevel::Unsafe::FileReadType>* ReadTypes; // 0x20
		::Il2CppArray<::Unity::IO::LowLevel::Unsafe::Priority>* PriorityLevels; // 0x28
		::Il2CppArray<::Unity::IO::LowLevel::Unsafe::AssetLoadingSubsystem>* Subsystems; // 0x30
	};
}
