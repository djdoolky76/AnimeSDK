#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/OneShotScreenEffect.h"

#define AC82E7C87CBE0DBC_BFD82DD88ACCA21D_OFFSET UNITYSDK_OFFSET(0xB8667D0)
#define AC82E7C87CBE0DBC_E54D691EE0F3B67F_OFFSET UNITYSDK_OFFSET(0xB8667B0)
#define AC82E7C87CBE0DBC_E668940FEFD09961_OFFSET UNITYSDK_OFFSET(0xB8667C0)
#define AC82E7C87CBE0DBC_FA48A07FA3B5EE50_OFFSET UNITYSDK_OFFSET(0xB8668A0)
#define AC82E7C87CBE0DBC__CTOR_OFFSET UNITYSDK_OFFSET(0xB866890)

inline static constexpr unsigned int AC82E7C87CBE0DBC_TypeDefinitionIndex = 9140;

class AC82E7C87CBE0DBC : public ::miHoYo::HYG::Performance::OneShotScreenEffect
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC82E7C87CBE0DBC__CTOR_OFFSET))(this);
	}

	::System::Void E54D691EE0F3B67F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC82E7C87CBE0DBC_E54D691EE0F3B67F_OFFSET))(this);
	}

	::System::Void E668940FEFD09961()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC82E7C87CBE0DBC_E668940FEFD09961_OFFSET))(this);
	}

	::System::Void BFD82DD88ACCA21D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC82E7C87CBE0DBC_BFD82DD88ACCA21D_OFFSET))(this);
	}

	::System::Void FA48A07FA3B5EE50()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC82E7C87CBE0DBC_FA48A07FA3B5EE50_OFFSET))(this);
	}
};
