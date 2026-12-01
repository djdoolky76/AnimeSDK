#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/NapFireVolumeNeeds.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class String; }
namespace UnityEngine { class Material; }

#define NAPFIRE_NAPFIREVOLUMENEEDSUTILITY_NORMALIZE_OFFSET UNITYSDK_OFFSET(0x1D76B190)
#define NAPFIRE_NAPFIREVOLUMENEEDSUTILITY_PARSE_OFFSET UNITYSDK_OFFSET(0x1D774D60)
#define NAPFIRE_NAPFIREVOLUMENEEDSUTILITY_READ_OFFSET UNITYSDK_OFFSET(0x1D76B000)

namespace NapFire
{
	inline static constexpr unsigned int NapFireVolumeNeedsUtility_TypeDefinitionIndex = 18152;

	class NapFireVolumeNeedsUtility : public ::System::Object
	{
	public:
		static ::NapFire::NapFireVolumeNeeds Normalize(::NapFire::NapFireVolumeNeeds needs)
		{
			return ((::NapFire::NapFireVolumeNeeds(*)(::NapFire::NapFireVolumeNeeds))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMENEEDSUTILITY_NORMALIZE_OFFSET))(needs);
		}

		static ::System::Nullable_1<::NapFire::NapFireVolumeNeeds> Parse(::System::String* value)
		{
			return ((::System::Nullable_1<::NapFire::NapFireVolumeNeeds>(*)(::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMENEEDSUTILITY_PARSE_OFFSET))(value);
		}

		static ::NapFire::NapFireVolumeNeeds Read(::UnityEngine::Material* material)
		{
			return ((::NapFire::NapFireVolumeNeeds(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMENEEDSUTILITY_READ_OFFSET))(material);
		}
	};
}
