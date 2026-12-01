#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_VALUEADJUSTHOLDSETTINGS_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x193AAB30)
#define MOLEMOLE_VALUEADJUSTHOLDSETTINGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x193AAAB0)
#define MOLEMOLE_VALUEADJUSTHOLDSETTINGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x193AA9C0)
#define MOLEMOLE_VALUEADJUSTHOLDSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x193AA980)

namespace MoleMole
{
	inline static constexpr unsigned int ValueAdjustHoldSettings_TypeDefinitionIndex = 50007;

	class ValueAdjustHoldSettings : public ::System::Object
	{
	public:
		static ::MoleMole::ValueAdjustHoldSettings** StaticGet_Default()
		{
			return (::MoleMole::ValueAdjustHoldSettings**)Il2CppClass::FromTypeDefinitionIndex(ValueAdjustHoldSettings_TypeDefinitionIndex)->GetStaticField(0x37D40);
		}
		::System::Single HoldDelay; // 0x10
		::System::Boolean AccelerationEnabled; // 0x14
		::System::Byte _padding0[0x3];
		::System::Single AccelerationDuration; // 0x18
		::System::Single MaxSpeedMultiplier; // 0x1C
		::UnityEngine::AnimationCurve* AccelerationCurve; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VALUEADJUSTHOLDSETTINGS__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::MoleMole::ValueAdjustHoldSettings* KBOLAOHHOPB)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ValueAdjustHoldSettings*))((::PBYTE)hIl2Cpp + MOLEMOLE_VALUEADJUSTHOLDSETTINGS__CTOR_1_OFFSET))(this, KBOLAOHHOPB);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_VALUEADJUSTHOLDSETTINGS__CCTOR_OFFSET))();
		}

		::MoleMole::ValueAdjustHoldSettings* DFKGBHLNJNB()
		{
			return ((::MoleMole::ValueAdjustHoldSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VALUEADJUSTHOLDSETTINGS_DFKGBHLNJNB_OFFSET))(this);
		}
	};
}
