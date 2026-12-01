#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BaseHollowCameraPredicate.h"
#include "unitysdk/BGGIEKGOFGB.h"

namespace System { class String; }

#define MOLEMOLE_CONFIG_HOLLOWCAMERASAFEZONEPREDICATE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x125C0570)
#define MOLEMOLE_CONFIG_HOLLOWCAMERASAFEZONEPREDICATE__CTOR_OFFSET UNITYSDK_OFFSET(0x125C0920)

namespace MoleMole::Config
{
	inline static constexpr unsigned int HollowCameraSafeZonePredicate_TypeDefinitionIndex = 66609;

	class HollowCameraSafeZonePredicate : public ::MoleMole::Config::BaseHollowCameraPredicate
	{
	public:
		::System::String* SafeZoneKey; // 0x10
		::System::Boolean OverrideSafeZone; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HOLLOWCAMERASAFEZONEPREDICATE__CTOR_OFFSET))(this);
		}

		::System::Boolean Evaluate(::BGGIEKGOFGB& info)
		{
			return ((::System::Boolean(*)(::PVOID, ::BGGIEKGOFGB&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HOLLOWCAMERASAFEZONEPREDICATE_EVALUATE_OFFSET))(this, info);
		}
	};
}
