#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FCDMANMNEEK.h"

class LCGFJICAKCI;
class NAIPDDPFBPD;

#define NAIPDDPFBPD_OENEEFPNIIJ_DNGLHAKJOJN_OFFSET UNITYSDK_OFFSET(0x13E6CC50)
#define NAIPDDPFBPD_OENEEFPNIIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13E6CC40)

inline static constexpr unsigned int NAIPDDPFBPD_OENEEFPNIIJ_TypeDefinitionIndex = 87650;

class NAIPDDPFBPD_OENEEFPNIIJ : public ::System::Object
{
public:
	::NAIPDDPFBPD* FNBOEMNMCMG; // 0x10
	::LCGFJICAKCI* HBJOMBHDEDL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIPDDPFBPD_OENEEFPNIIJ__CTOR_OFFSET))(this);
	}

	::System::Void DNGLHAKJOJN(::FCDMANMNEEK BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::FCDMANMNEEK))((::PBYTE)hIl2Cpp + NAIPDDPFBPD_OENEEFPNIIJ_DNGLHAKJOJN_OFFSET))(this, BAOFJNDGGCL);
	}
};
