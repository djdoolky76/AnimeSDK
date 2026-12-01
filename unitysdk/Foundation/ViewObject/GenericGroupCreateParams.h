#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/GenericGroupMemberTransformOverride.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AOOFLFLGKPM;
class FBBEFPGONFL;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int GenericGroupCreateParams_TypeDefinitionIndex = 40692;

	struct alignas(8) GenericGroupCreateParams
	{
		::UnityEngine::Vector3 PositionOffset; // 0x10
		::UnityEngine::Vector3 RotationOffset; // 0x1C
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Foundation::ViewObject::GenericGroupMemberTransformOverride>* MemberTransformOverrides; // 0x28
		::AOOFLFLGKPM* GroupContextBuilder; // 0x30
		::FBBEFPGONFL* MemberParamOverride; // 0x38
		::System::Boolean ForceSyncEntityCreate; // 0x40
	};
}
