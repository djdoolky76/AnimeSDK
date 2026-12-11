#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SnapshotDropReason_TypeDefinitionIndex = 16072;

	enum class SnapshotDropReason : ::System::Int32
	{
		Unspecified = 0,
		DrainInvalidEntity = 1,
		DrainUnsupportedAuthorityType = 2,
		DrainAlreadyHasAuthority = 3,
		ForceDrainInvalidEntity = 4,
		ForceDrainUnsupportedAuthorityType = 5,
		ForceDrainAlreadyHasAuthority = 6,
		RepUnitUnregistered = 7,
		SubEntityTombstone = 8,
		AuthoritySyncReset = 9,
		ManifestReconcileStreamExpired = 10,
		ManifestReconcileSlotMismatch = 11,
		ManifestReconcileNotInManifest = 12,
		ManifestReconcileUnknownSlot = 13,
		ManifestPrepareNoUsableSnapshot = 14,
		ManifestPrepareStaleLifecycle = 15,
		UnresolvedStreamLimit = 16,
		UnresolvedStreamExpired = 17,
	};
}
