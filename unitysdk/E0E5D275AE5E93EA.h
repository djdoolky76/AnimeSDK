#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"
#include "unitysdk/miHoYo/HYG/UGC/DitherHandler.h"
#include "unitysdk/miHoYo/HYG/UGC/DitherTrigger_TriggerState.h"

namespace System { class String; }

#define E0E5D275AE5E93EA_A1CC309CF00B97BF_OFFSET UNITYSDK_OFFSET(0xD122210)
#define E0E5D275AE5E93EA_A4FF444E0667202E_OFFSET UNITYSDK_OFFSET(0xD1221A0)
#define E0E5D275AE5E93EA_B702A20EE05C0B4B_OFFSET UNITYSDK_OFFSET(0xD122220)
#define E0E5D275AE5E93EA_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xD121FF0)
#define E0E5D275AE5E93EA_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xD1220F0)
#define E0E5D275AE5E93EA_FC5C1D30FA232F69_OFFSET UNITYSDK_OFFSET(0xD122230)
#define E0E5D275AE5E93EA__CTOR_OFFSET UNITYSDK_OFFSET(0xD122410)

inline static constexpr unsigned int E0E5D275AE5E93EA_TypeDefinitionIndex = 17357;

class E0E5D275AE5E93EA : public ::miHoYo::HYG::UGC::DitherHandler
{
public:
	::System::Int64 E4DC40D20DFD75A8; // 0x20
	::System::Int64 F472D28270D3C805; // 0x28
	::miHoYo::HYG::UGC::Region::RegionId AA88B01ADF8E5131; // 0x30
	::System::Int64 AF4D5B8081C93B8C; // 0x38
	::System::Boolean E4597F132AF31A59; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E0E5D275AE5E93EA__CTOR_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E0E5D275AE5E93EA_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E0E5D275AE5E93EA_E84542482F940AEF_OFFSET))(this);
	}

	::System::String* A4FF444E0667202E()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E0E5D275AE5E93EA_A4FF444E0667202E_OFFSET))(this);
	}

	::System::Void A1CC309CF00B97BF(::miHoYo::HYG::UGC::Region::RegionId E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::Region::RegionId))((::PBYTE)hIl2Cpp + E0E5D275AE5E93EA_A1CC309CF00B97BF_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::UGC::Region::RegionId B702A20EE05C0B4B()
	{
		return ((::miHoYo::HYG::UGC::Region::RegionId(*)(::PVOID))((::PBYTE)hIl2Cpp + E0E5D275AE5E93EA_B702A20EE05C0B4B_OFFSET))(this);
	}

	::System::Void FC5C1D30FA232F69(::miHoYo::HYG::UGC::DitherTrigger_TriggerState E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::DitherTrigger_TriggerState))((::PBYTE)hIl2Cpp + E0E5D275AE5E93EA_FC5C1D30FA232F69_OFFSET))(this, E4A1E691C4AF0F81);
	}
};
