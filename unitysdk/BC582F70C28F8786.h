#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"
#include "unitysdk/miHoYo/HYG/UGC/DitherHandler.h"
#include "unitysdk/miHoYo/HYG/UGC/DitherTrigger_TriggerState.h"

namespace System { class String; }

#define BC582F70C28F8786_A4FF444E0667202E_OFFSET UNITYSDK_OFFSET(0xB0C49A0)
#define BC582F70C28F8786_B6E72EB73540A944_OFFSET UNITYSDK_OFFSET(0xB0C4660)
#define BC582F70C28F8786_BDD782C50B081813_OFFSET UNITYSDK_OFFSET(0xB0C4720)
#define BC582F70C28F8786_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xB0C4730)
#define BC582F70C28F8786_E15586B456E59D0A_OFFSET UNITYSDK_OFFSET(0xB0C4650)
#define BC582F70C28F8786_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xB0C4680)
#define BC582F70C28F8786_FBE945DFC08CD656_OFFSET UNITYSDK_OFFSET(0xB0C4830)
#define BC582F70C28F8786_FC5C1D30FA232F69_OFFSET UNITYSDK_OFFSET(0xB0C4840)
#define BC582F70C28F8786__CTOR_OFFSET UNITYSDK_OFFSET(0xB0C4A10)

inline static constexpr unsigned int BC582F70C28F8786_TypeDefinitionIndex = 6222;

class BC582F70C28F8786 : public ::miHoYo::HYG::UGC::DitherHandler
{
public:
	::System::Boolean E4597F132AF31A59; // 0x20
	::System::Byte _padding0[0x7];
	::miHoYo::HYG::UGC::Region::RegionId E8C9B9DBAE867FBE; // 0x28
	::UnityEngine::Bounds AF0C220E354D6897; // 0x30
	::System::Int64 F472D28270D3C805; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC582F70C28F8786__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::UGC::Region::RegionId E15586B456E59D0A()
	{
		return ((::miHoYo::HYG::UGC::Region::RegionId(*)(::PVOID))((::PBYTE)hIl2Cpp + BC582F70C28F8786_E15586B456E59D0A_OFFSET))(this);
	}

	::UnityEngine::Bounds B6E72EB73540A944()
	{
		return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + BC582F70C28F8786_B6E72EB73540A944_OFFSET))(this);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC582F70C28F8786_E84542482F940AEF_OFFSET))(this);
	}

	::System::Void BDD782C50B081813(::UnityEngine::Bounds E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + BC582F70C28F8786_BDD782C50B081813_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC582F70C28F8786_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void FBE945DFC08CD656(::miHoYo::HYG::UGC::Region::RegionId E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::Region::RegionId))((::PBYTE)hIl2Cpp + BC582F70C28F8786_FBE945DFC08CD656_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void FC5C1D30FA232F69(::miHoYo::HYG::UGC::DitherTrigger_TriggerState E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::DitherTrigger_TriggerState))((::PBYTE)hIl2Cpp + BC582F70C28F8786_FC5C1D30FA232F69_OFFSET))(this, E4A1E691C4AF0F81);
	}

	::System::String* A4FF444E0667202E()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BC582F70C28F8786_A4FF444E0667202E_OFFSET))(this);
	}
};
