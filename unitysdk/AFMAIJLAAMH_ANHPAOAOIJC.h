#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFMAIJLAAMH;
namespace System { class Action; }

#define AFMAIJLAAMH_ANHPAOAOIJC_ADIPBMCOAFA_OFFSET UNITYSDK_OFFSET(0x179B48C0)
#define AFMAIJLAAMH_ANHPAOAOIJC_OCNOAHOPMJE_OFFSET UNITYSDK_OFFSET(0x179B4970)
#define AFMAIJLAAMH_ANHPAOAOIJC__CTOR_OFFSET UNITYSDK_OFFSET(0x179B48B0)

inline static constexpr unsigned int AFMAIJLAAMH_ANHPAOAOIJC_TypeDefinitionIndex = 44841;

class AFMAIJLAAMH_ANHPAOAOIJC : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Action* DKNPACKFMGM; // 0x18
	::AFMAIJLAAMH* FNBOEMNMCMG; // 0x20
	::System::Single CMNPEFGPPJP; // 0x28
	::System::Single HNADDAHLIFJ; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIJLAAMH_ANHPAOAOIJC__CTOR_OFFSET))(this);
	}

	::System::Void ADIPBMCOAFA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIJLAAMH_ANHPAOAOIJC_ADIPBMCOAFA_OFFSET))(this);
	}

	::System::Void OCNOAHOPMJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIJLAAMH_ANHPAOAOIJC_OCNOAHOPMJE_OFFSET))(this);
	}
};
