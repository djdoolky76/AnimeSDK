#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define B2500C533BD7230E_A5723F9393ED8EFD_OFFSET UNITYSDK_OFFSET(0xB6E1840)
#define B2500C533BD7230E_AA72ED5DCF69750E_OFFSET UNITYSDK_OFFSET(0xB6E1670)
#define B2500C533BD7230E_AB728230B222206E_OFFSET UNITYSDK_OFFSET(0xB6E1760)
#define B2500C533BD7230E_BC058662FB92284F_OFFSET UNITYSDK_OFFSET(0xB6E1920)
#define B2500C533BD7230E_BE2A4E5C918A1FBC_OFFSET UNITYSDK_OFFSET(0xB6E1C10)
#define B2500C533BD7230E_E48C01CC8C7DAC29_OFFSET UNITYSDK_OFFSET(0xB6E1B30)
#define B2500C533BD7230E_F2B5E767B4898AE4_OFFSET UNITYSDK_OFFSET(0xB6E1A50)

inline static constexpr unsigned int B2500C533BD7230E_TypeDefinitionIndex = 8425;

class B2500C533BD7230E : public ::System::Object
{
public:
	static ::System::Boolean AA72ED5DCF69750E(::miHoYo::HYG::Entities::Entity A249A05F15788902)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + B2500C533BD7230E_AA72ED5DCF69750E_OFFSET))(A249A05F15788902);
	}

	static ::System::Int32 AB728230B222206E()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + B2500C533BD7230E_AB728230B222206E_OFFSET))();
	}

	static ::System::Boolean A5723F9393ED8EFD()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + B2500C533BD7230E_A5723F9393ED8EFD_OFFSET))();
	}

	static ::miHoYo::HYG::Entities::Entity BC058662FB92284F(::miHoYo::HYG::Entities::Entity F48919B7B5C7AE62)
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + B2500C533BD7230E_BC058662FB92284F_OFFSET))(F48919B7B5C7AE62);
	}

	static ::System::Boolean F2B5E767B4898AE4()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + B2500C533BD7230E_F2B5E767B4898AE4_OFFSET))();
	}

	static ::System::Boolean E48C01CC8C7DAC29()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + B2500C533BD7230E_E48C01CC8C7DAC29_OFFSET))();
	}

	static ::System::Boolean BE2A4E5C918A1FBC()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + B2500C533BD7230E_BE2A4E5C918A1FBC_OFFSET))();
	}
};
