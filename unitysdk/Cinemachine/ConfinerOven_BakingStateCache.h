#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/ConfinerOven_PolygonSolution.h"
#include "unitysdk/System/ValueType.h"

namespace Cinemachine { class ClipperLib_ClipperOffset; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace Cinemachine
{
	inline static constexpr unsigned int ConfinerOven_BakingStateCache_TypeDefinitionIndex = 57064;

	struct alignas(8) ConfinerOven_BakingStateCache
	{
		::Cinemachine::ClipperLib_ClipperOffset* offsetter; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* solutions; // 0x18
		::Cinemachine::ConfinerOven_PolygonSolution rightCandidate; // 0x20
		::Cinemachine::ConfinerOven_PolygonSolution leftCandidate; // 0x30
		::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>* maxCandidate; // 0x40
		::System::Single stepSize; // 0x48
		::System::Single maxFrustumHeight; // 0x4C
		::System::Single userSetMaxFrustumHeight; // 0x50
		::System::Single theoriticalMaxFrustumHeight; // 0x54
		::System::Single currentFrustumHeight; // 0x58
		::System::Single bakeTime; // 0x5C
	};
}
