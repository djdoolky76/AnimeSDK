#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NAANPPBBPKH;

#define NAANPPBBPKH_LDBCBMKPKHN_EBACDCEKBEC_OFFSET UNITYSDK_OFFSET(0x12E06110)
#define NAANPPBBPKH_LDBCBMKPKHN__CTOR_OFFSET UNITYSDK_OFFSET(0x12E06100)

inline static constexpr unsigned int NAANPPBBPKH_LDBCBMKPKHN_TypeDefinitionIndex = 86021;

class NAANPPBBPKH_LDBCBMKPKHN : public ::System::Object
{
public:
	::NAANPPBBPKH* FNBOEMNMCMG; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAANPPBBPKH_LDBCBMKPKHN__CTOR_OFFSET))(this);
	}

	::System::Void EBACDCEKBEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAANPPBBPKH_LDBCBMKPKHN_EBACDCEKBEC_OFFSET))(this);
	}
};
