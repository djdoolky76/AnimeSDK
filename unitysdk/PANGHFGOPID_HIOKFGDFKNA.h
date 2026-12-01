#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PANGHFGOPID;
class PANGHFGOPID_OABFNBKBOBJ;
namespace System { class String; }

#define PANGHFGOPID_HIOKFGDFKNA_NIJBLGAMEIP_OFFSET UNITYSDK_OFFSET(0x17A53330)
#define PANGHFGOPID_HIOKFGDFKNA__CTOR_OFFSET UNITYSDK_OFFSET(0x17A53320)

inline static constexpr unsigned int PANGHFGOPID_HIOKFGDFKNA_TypeDefinitionIndex = 90328;

class PANGHFGOPID_HIOKFGDFKNA : public ::System::Object
{
public:
	::PANGHFGOPID_OABFNBKBOBJ* AGBMCACEKEB; // 0x10
	::PANGHFGOPID* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PANGHFGOPID_HIOKFGDFKNA__CTOR_OFFSET))(this);
	}

	::System::Void NIJBLGAMEIP(::System::String* AONNLBOJDED)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PANGHFGOPID_HIOKFGDFKNA_NIJBLGAMEIP_OFFSET))(this, AONNLBOJDED);
	}
};
