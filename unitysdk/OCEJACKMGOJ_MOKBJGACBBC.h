#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MHLPIDHLLEO;
class OMAEGAOCBAK;

#define OCEJACKMGOJ_MOKBJGACBBC_ELJIHDAIGPN_OFFSET UNITYSDK_OFFSET(0x1D820330)
#define OCEJACKMGOJ_MOKBJGACBBC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D820320)

inline static constexpr unsigned int OCEJACKMGOJ_MOKBJGACBBC_TypeDefinitionIndex = 89474;

class OCEJACKMGOJ_MOKBJGACBBC : public ::System::Object
{
public:
	::OMAEGAOCBAK* LLPMBGMJFLN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEJACKMGOJ_MOKBJGACBBC__CTOR_OFFSET))(this);
	}

	::System::Boolean ELJIHDAIGPN(::MHLPIDHLLEO* DGLDPDOBKLN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MHLPIDHLLEO*))((::PBYTE)hIl2Cpp + OCEJACKMGOJ_MOKBJGACBBC_ELJIHDAIGPN_OFFSET))(this, DGLDPDOBKLN);
	}
};
