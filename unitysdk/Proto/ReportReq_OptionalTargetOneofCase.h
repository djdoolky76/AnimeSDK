#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ReportReq_OptionalTargetOneofCase_TypeDefinitionIndex = 29907;

	enum class ReportReq_OptionalTargetOneofCase : ::System::Int32
	{
		None = 0,
		StarMessageTarget = 100,
		PhotoTarget = 101,
		XhsTarget = 102,
		BestieMomentTarget = 103,
		HomelandTarget = 104,
		StationMessageTarget = 105,
		LanternWishTarget = 106,
		XhsHomepageBgTarget = 107,
		StationPromoTarget = 108,
		StationNoteTarget = 109,
		BlueprintTarget = 110,
		LittlePlanetTarget = 113,
		SecretSantaTarget = 114,
	};
}
