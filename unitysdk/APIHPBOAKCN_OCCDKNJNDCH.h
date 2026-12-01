#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class APIHPBOAKCN;
class PGDCEPOGNID;

#define APIHPBOAKCN_OCCDKNJNDCH_LIMIDHOBLAJ_OFFSET UNITYSDK_OFFSET(0x1815FB80)
#define APIHPBOAKCN_OCCDKNJNDCH__CTOR_OFFSET UNITYSDK_OFFSET(0x1815FB70)

inline static constexpr unsigned int APIHPBOAKCN_OCCDKNJNDCH_TypeDefinitionIndex = 91044;

class APIHPBOAKCN_OCCDKNJNDCH : public ::System::Object
{
public:
	::APIHPBOAKCN* FNBOEMNMCMG; // 0x10
	::PGDCEPOGNID* GNLLDANNBDK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APIHPBOAKCN_OCCDKNJNDCH__CTOR_OFFSET))(this);
	}

	::System::Void LIMIDHOBLAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APIHPBOAKCN_OCCDKNJNDCH_LIMIDHOBLAJ_OFFSET))(this);
	}
};
