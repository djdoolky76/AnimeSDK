#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/OneShotScreenEffect.h"

#define FE36C7F61E0E9AEE_BFD82DD88ACCA21D_OFFSET UNITYSDK_OFFSET(0xD28C310)
#define FE36C7F61E0E9AEE_E54D691EE0F3B67F_OFFSET UNITYSDK_OFFSET(0xD28C140)
#define FE36C7F61E0E9AEE_E668940FEFD09961_OFFSET UNITYSDK_OFFSET(0xD28C300)
#define FE36C7F61E0E9AEE_FA48A07FA3B5EE50_OFFSET UNITYSDK_OFFSET(0xD28C150)
#define FE36C7F61E0E9AEE__CTOR_OFFSET UNITYSDK_OFFSET(0xD28C3D0)

inline static constexpr unsigned int FE36C7F61E0E9AEE_TypeDefinitionIndex = 17834;

class FE36C7F61E0E9AEE : public ::miHoYo::HYG::Performance::OneShotScreenEffect
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE36C7F61E0E9AEE__CTOR_OFFSET))(this);
	}

	::System::Void E54D691EE0F3B67F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE36C7F61E0E9AEE_E54D691EE0F3B67F_OFFSET))(this);
	}

	::System::Void FA48A07FA3B5EE50()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE36C7F61E0E9AEE_FA48A07FA3B5EE50_OFFSET))(this);
	}

	::System::Void E668940FEFD09961()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE36C7F61E0E9AEE_E668940FEFD09961_OFFSET))(this);
	}

	::System::Void BFD82DD88ACCA21D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE36C7F61E0E9AEE_BFD82DD88ACCA21D_OFFSET))(this);
	}
};
