#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Load/BundleLoadResult.h"

#define EDC370D6F04ACDE8_F9614AD1CE083EEC_OFFSET UNITYSDK_OFFSET(0x7C1DBC0)
#define EDC370D6F04ACDE8__CTOR_OFFSET UNITYSDK_OFFSET(0x7C1DBB0)

inline static constexpr unsigned int EDC370D6F04ACDE8_TypeDefinitionIndex = 38293;

class EDC370D6F04ACDE8 : public ::System::Object
{
public:
	::System::UInt64 A2A36BEEAAA2EB2F; // 0x10
	::miHoYo::HYG::Load::BundleLoadResult EA4F97DD668BF1E6; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDC370D6F04ACDE8__CTOR_OFFSET))(this);
	}

	::System::Void F9614AD1CE083EEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDC370D6F04ACDE8_F9614AD1CE083EEC_OFFSET))(this);
	}
};
