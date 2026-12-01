#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HMKJKADCNIC;
namespace System { class String; }

#define HMKJKADCNIC_NLEIAFGGEPL_GBCIOOHHNLA_OFFSET UNITYSDK_OFFSET(0x178DB460)
#define HMKJKADCNIC_NLEIAFGGEPL__CTOR_OFFSET UNITYSDK_OFFSET(0x178DB450)

inline static constexpr unsigned int HMKJKADCNIC_NLEIAFGGEPL_TypeDefinitionIndex = 60302;

class HMKJKADCNIC_NLEIAFGGEPL : public ::System::Object
{
public:
	::System::String* NBAHLBMPPPG; // 0x10
	::HMKJKADCNIC* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKJKADCNIC_NLEIAFGGEPL__CTOR_OFFSET))(this);
	}

	::System::Void GBCIOOHHNLA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKJKADCNIC_NLEIAFGGEPL_GBCIOOHHNLA_OFFSET))(this);
	}
};
