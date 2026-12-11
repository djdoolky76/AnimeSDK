#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/UGC/DitherHandler.h"
#include "unitysdk/miHoYo/HYG/UGC/DitherTrigger_TriggerState.h"

namespace System { class String; }
namespace miHoYo::HYG::UGC::Region { class RegionManager; }

#define A062AA9E48EE7305_A4FF444E0667202E_OFFSET UNITYSDK_OFFSET(0x88B63F0)
#define A062AA9E48EE7305_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0x88B5F80)
#define A062AA9E48EE7305_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0x88B6340)
#define A062AA9E48EE7305_FC5C1D30FA232F69_OFFSET UNITYSDK_OFFSET(0x88B6020)
#define A062AA9E48EE7305__CTOR_OFFSET UNITYSDK_OFFSET(0x88B6330)

inline static constexpr unsigned int A062AA9E48EE7305_TypeDefinitionIndex = 19544;

class A062AA9E48EE7305 : public ::miHoYo::HYG::UGC::DitherHandler
{
public:
	::miHoYo::HYG::UGC::Region::RegionManager* FB5F1E4A91554EDB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A062AA9E48EE7305__CTOR_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A062AA9E48EE7305_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void FC5C1D30FA232F69(::miHoYo::HYG::UGC::DitherTrigger_TriggerState E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::DitherTrigger_TriggerState))((::PBYTE)hIl2Cpp + A062AA9E48EE7305_FC5C1D30FA232F69_OFFSET))(this, E4A1E691C4AF0F81);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A062AA9E48EE7305_E84542482F940AEF_OFFSET))(this);
	}

	::System::String* A4FF444E0667202E()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A062AA9E48EE7305_A4FF444E0667202E_OFFSET))(this);
	}
};
