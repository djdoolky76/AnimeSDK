#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/System/Object.h"

class JAKLAELFCDK;

#define JAKLAELFCDK_IPLCBNBMKHD_HFFNCKGIBHN_OFFSET UNITYSDK_OFFSET(0x16250C90)
#define JAKLAELFCDK_IPLCBNBMKHD__CTOR_OFFSET UNITYSDK_OFFSET(0x16250C80)

inline static constexpr unsigned int JAKLAELFCDK_IPLCBNBMKHD_TypeDefinitionIndex = 71522;

class JAKLAELFCDK_IPLCBNBMKHD : public ::System::Object
{
public:
	::JAKLAELFCDK* FNBOEMNMCMG; // 0x10
	::EFMNFHEMMBN JFOCNGJBBPF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAKLAELFCDK_IPLCBNBMKHD__CTOR_OFFSET))(this);
	}

	::System::Void HFFNCKGIBHN(::System::Int32 ANIBBHDBEJG, ::System::Int32 CPHJOACCOKO, ::System::Int32 PFAGHFMMHFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + JAKLAELFCDK_IPLCBNBMKHD_HFFNCKGIBHN_OFFSET))(this, ANIBBHDBEJG, CPHJOACCOKO, PFAGHFMMHFK);
	}
};
