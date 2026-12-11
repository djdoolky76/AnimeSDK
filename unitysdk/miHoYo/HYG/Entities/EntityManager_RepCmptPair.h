#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Type; }
namespace miHoYo::HYG { class CppRepDataObject; }
namespace miHoYo::HYG { class IRepSerializer; }
namespace miHoYo::HYG::Entities { class IComponent; }
namespace miHoYo::HYG::Entities { class IReplicateDeltaPolicy; }
namespace miHoYo::HYG::Entities { class IReplicateDetailDirty; }

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManager_RepCmptPair_TypeDefinitionIndex = 4045;

	struct alignas(8) EntityManager_RepCmptPair
	{
		::miHoYo::HYG::Entities::IComponent* component; // 0x10
		::miHoYo::HYG::IRepSerializer* serializer; // 0x18
		::miHoYo::HYG::Entities::IReplicateDeltaPolicy* deltaPolicy; // 0x20
		::miHoYo::HYG::Entities::IReplicateDetailDirty* detailDirty; // 0x28
		::System::Type* componentType; // 0x30
		::System::Int32 typeIndex; // 0x38
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::Byte>* lastSnapshot; // 0x40
		::System::Int32 lastSnapshotLen; // 0x48
		::System::Boolean isActive; // 0x4C
		::System::Boolean wantInactive; // 0x4D
		::System::Boolean isFailed; // 0x4E
		::System::Byte _padding1[0x1];
		::System::Double nextFailureLogTime; // 0x50
		::System::Double failedSinceRealtime; // 0x58
		::System::Int32 skippedDeltaCount; // 0x60
		::System::Boolean hasAppliedSnapshot; // 0x64
		::System::Boolean hasReportedDeltaWithoutSnapshot; // 0x65
		::System::Byte _padding2[0x2];
		::miHoYo::HYG::CppRepDataObject* mirrorTree; // 0x68
	};
}
