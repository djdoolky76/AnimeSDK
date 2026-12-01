#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PANGHFGOPID;
class PANGHFGOPID_GHFAHJBAPIM;

#define PANGHFGOPID_JIBHBGAKJPN_HBNCHAINOFB_OFFSET UNITYSDK_OFFSET(0x15058CC0)
#define PANGHFGOPID_JIBHBGAKJPN__CTOR_OFFSET UNITYSDK_OFFSET(0x15058CB0)

inline static constexpr unsigned int PANGHFGOPID_JIBHBGAKJPN_TypeDefinitionIndex = 90327;

class PANGHFGOPID_JIBHBGAKJPN : public ::System::Object
{
public:
	::PANGHFGOPID_GHFAHJBAPIM* HBJOMBHDEDL; // 0x10
	::PANGHFGOPID* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PANGHFGOPID_JIBHBGAKJPN__CTOR_OFFSET))(this);
	}

	::System::Void HBNCHAINOFB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PANGHFGOPID_JIBHBGAKJPN_HBNCHAINOFB_OFFSET))(this);
	}
};
