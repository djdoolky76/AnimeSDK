#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"
#include "unitysdk/miHoYo/HYG/UGC/DitherHandler.h"
#include "unitysdk/miHoYo/HYG/UGC/DitherTrigger_TriggerState.h"

namespace System { class String; }

#define A249599D40B8B9E4_A1CC309CF00B97BF_OFFSET UNITYSDK_OFFSET(0xB642300)
#define A249599D40B8B9E4_A4FF444E0667202E_OFFSET UNITYSDK_OFFSET(0xB641F90)
#define A249599D40B8B9E4_B702A20EE05C0B4B_OFFSET UNITYSDK_OFFSET(0xB642250)
#define A249599D40B8B9E4_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xB642000)
#define A249599D40B8B9E4_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xB642260)
#define A249599D40B8B9E4_FC5C1D30FA232F69_OFFSET UNITYSDK_OFFSET(0xB642100)
#define A249599D40B8B9E4__CTOR_OFFSET UNITYSDK_OFFSET(0xB62DEA0)

inline static constexpr unsigned int A249599D40B8B9E4_TypeDefinitionIndex = 8298;

class A249599D40B8B9E4 : public ::miHoYo::HYG::UGC::DitherHandler
{
public:
	::System::Int64 ED9A3F0A9599ADEE; // 0x20
	::miHoYo::HYG::UGC::Region::RegionId AA88B01ADF8E5131; // 0x28
	::System::Boolean E4597F132AF31A59; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A249599D40B8B9E4__CTOR_OFFSET))(this);
	}

	::System::String* A4FF444E0667202E()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A249599D40B8B9E4_A4FF444E0667202E_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A249599D40B8B9E4_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void FC5C1D30FA232F69(::miHoYo::HYG::UGC::DitherTrigger_TriggerState E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::DitherTrigger_TriggerState))((::PBYTE)hIl2Cpp + A249599D40B8B9E4_FC5C1D30FA232F69_OFFSET))(this, E4A1E691C4AF0F81);
	}

	::miHoYo::HYG::UGC::Region::RegionId B702A20EE05C0B4B()
	{
		return ((::miHoYo::HYG::UGC::Region::RegionId(*)(::PVOID))((::PBYTE)hIl2Cpp + A249599D40B8B9E4_B702A20EE05C0B4B_OFFSET))(this);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A249599D40B8B9E4_E84542482F940AEF_OFFSET))(this);
	}

	::System::Void A1CC309CF00B97BF(::miHoYo::HYG::UGC::Region::RegionId E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::Region::RegionId))((::PBYTE)hIl2Cpp + A249599D40B8B9E4_A1CC309CF00B97BF_OFFSET))(this, E195662459BB85EA);
	}
};
