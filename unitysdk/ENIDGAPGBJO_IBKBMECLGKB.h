#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DGBEPBGIMOE;
class ENIDGAPGBJO;

#define ENIDGAPGBJO_IBKBMECLGKB_MBCEBMHCAFL_OFFSET UNITYSDK_OFFSET(0x17319410)
#define ENIDGAPGBJO_IBKBMECLGKB_NELOPLKDCIB_OFFSET UNITYSDK_OFFSET(0x173193E0)
#define ENIDGAPGBJO_IBKBMECLGKB__CTOR_OFFSET UNITYSDK_OFFSET(0x173193D0)

inline static constexpr unsigned int ENIDGAPGBJO_IBKBMECLGKB_TypeDefinitionIndex = 52306;

class ENIDGAPGBJO_IBKBMECLGKB : public ::System::Object
{
public:
	::ENIDGAPGBJO* FNBOEMNMCMG; // 0x10
	::DGBEPBGIMOE* BLMFPIAIIFC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIDGAPGBJO_IBKBMECLGKB__CTOR_OFFSET))(this);
	}

	::System::Void NELOPLKDCIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIDGAPGBJO_IBKBMECLGKB_NELOPLKDCIB_OFFSET))(this);
	}

	::System::Void MBCEBMHCAFL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIDGAPGBJO_IBKBMECLGKB_MBCEBMHCAFL_OFFSET))(this);
	}
};
