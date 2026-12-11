#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/UGC/DitherHandler.h"
#include "unitysdk/miHoYo/HYG/UGC/DitherTrigger_TriggerState.h"

namespace System { class String; }

#define F367EDA517D7C139_A4FF444E0667202E_OFFSET UNITYSDK_OFFSET(0xB33D840)
#define F367EDA517D7C139_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xB33D880)
#define F367EDA517D7C139_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xB33D5B0)
#define F367EDA517D7C139_FC5C1D30FA232F69_OFFSET UNITYSDK_OFFSET(0xB33D650)
#define F367EDA517D7C139__CTOR_OFFSET UNITYSDK_OFFSET(0xB33D870)

inline static constexpr unsigned int F367EDA517D7C139_TypeDefinitionIndex = 7189;

class F367EDA517D7C139 : public ::miHoYo::HYG::UGC::DitherHandler
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F367EDA517D7C139__CTOR_OFFSET))(this);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F367EDA517D7C139_E84542482F940AEF_OFFSET))(this);
	}

	::System::Void FC5C1D30FA232F69(::miHoYo::HYG::UGC::DitherTrigger_TriggerState E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::DitherTrigger_TriggerState))((::PBYTE)hIl2Cpp + F367EDA517D7C139_FC5C1D30FA232F69_OFFSET))(this, E4A1E691C4AF0F81);
	}

	::System::String* A4FF444E0667202E()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F367EDA517D7C139_A4FF444E0667202E_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F367EDA517D7C139_E01ABC239F0E88C1_OFFSET))(this);
	}
};
