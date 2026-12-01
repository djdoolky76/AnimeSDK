#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CIGCBHBAJOM;
class MEFOOHMCOBI;

#define CIGCBHBAJOM_ELAEKAPAJOO_LBKIOPJPGDE_OFFSET UNITYSDK_OFFSET(0x129768A0)
#define CIGCBHBAJOM_ELAEKAPAJOO__CTOR_OFFSET UNITYSDK_OFFSET(0x12976090)

inline static constexpr unsigned int CIGCBHBAJOM_ELAEKAPAJOO_TypeDefinitionIndex = 93692;

class CIGCBHBAJOM_ELAEKAPAJOO : public ::System::Object
{
public:
	::MEFOOHMCOBI* MHCFMAGBMCM; // 0x10
	::CIGCBHBAJOM* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIGCBHBAJOM_ELAEKAPAJOO__CTOR_OFFSET))(this);
	}

	::System::Void LBKIOPJPGDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIGCBHBAJOM_ELAEKAPAJOO_LBKIOPJPGDE_OFFSET))(this);
	}
};
