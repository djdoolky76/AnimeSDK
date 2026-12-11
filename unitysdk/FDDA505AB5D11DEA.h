#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"

namespace SkyWater { class ShallowWaterOcean; }

#define FDDA505AB5D11DEA_B305DE2F14A39B81_OFFSET UNITYSDK_OFFSET(0xAE9E0C0)
#define FDDA505AB5D11DEA_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xAE9E010)
#define FDDA505AB5D11DEA_E52349E3AB36584D_OFFSET UNITYSDK_OFFSET(0xAE9E210)
#define FDDA505AB5D11DEA_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xAE9E170)
#define FDDA505AB5D11DEA__CTOR_OFFSET UNITYSDK_OFFSET(0xAE9E0B0)

inline static constexpr unsigned int FDDA505AB5D11DEA_TypeDefinitionIndex = 5556;

class FDDA505AB5D11DEA : public ::miHoYo::HYG::GlobalManager
{
public:
	::SkyWater::ShallowWaterOcean* BB69D094D23CE0D9; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDDA505AB5D11DEA__CTOR_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDDA505AB5D11DEA_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void B305DE2F14A39B81(::SkyWater::ShallowWaterOcean* F8485DE5DDA91C0A)
	{
		return ((::System::Void(*)(::PVOID, ::SkyWater::ShallowWaterOcean*))((::PBYTE)hIl2Cpp + FDDA505AB5D11DEA_B305DE2F14A39B81_OFFSET))(this, F8485DE5DDA91C0A);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDDA505AB5D11DEA_F86C5D467503C278_OFFSET))(this);
	}

	::SkyWater::ShallowWaterOcean* E52349E3AB36584D()
	{
		return ((::SkyWater::ShallowWaterOcean*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDDA505AB5D11DEA_E52349E3AB36584D_OFFSET))(this);
	}
};
