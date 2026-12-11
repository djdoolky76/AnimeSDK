#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"

class EB6B0E30BCA310DC;
namespace System { class String; }

#define BD07CFD0295C3373_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x9AF6180)
#define BD07CFD0295C3373_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x9AF60D0)
#define BD07CFD0295C3373_B7C0F7C018C2576D_OFFSET UNITYSDK_OFFSET(0x9AF60E0)
#define BD07CFD0295C3373_E6FCC8F45B3A47D1_OFFSET UNITYSDK_OFFSET(0x9AF5EE0)
#define BD07CFD0295C3373_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x9AF5B80)
#define BD07CFD0295C3373_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x9AF6020)
#define BD07CFD0295C3373__CTOR_OFFSET UNITYSDK_OFFSET(0x9AF5B70)

inline static constexpr unsigned int BD07CFD0295C3373_TypeDefinitionIndex = 2402;

class BD07CFD0295C3373 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityName B9B6FA301B04D951; // 0x58
	::EB6B0E30BCA310DC* A01AD14C5CD48EAB; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD07CFD0295C3373__CTOR_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD07CFD0295C3373_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void E6FCC8F45B3A47D1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD07CFD0295C3373_E6FCC8F45B3A47D1_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD07CFD0295C3373_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD07CFD0295C3373_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::String* B7C0F7C018C2576D()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BD07CFD0295C3373_B7C0F7C018C2576D_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD07CFD0295C3373_A27B4288015A37D4_OFFSET))(this);
	}
};
