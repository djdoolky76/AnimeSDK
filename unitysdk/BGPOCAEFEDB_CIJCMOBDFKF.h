#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BGPOCAEFEDB;

#define BGPOCAEFEDB_CIJCMOBDFKF_JFKJGGKPGAM_OFFSET UNITYSDK_OFFSET(0x1375E070)
#define BGPOCAEFEDB_CIJCMOBDFKF_NBDBNOIAMDO_OFFSET UNITYSDK_OFFSET(0x1375DF20)
#define BGPOCAEFEDB_CIJCMOBDFKF__CTOR_OFFSET UNITYSDK_OFFSET(0x1375DF10)

inline static constexpr unsigned int BGPOCAEFEDB_CIJCMOBDFKF_TypeDefinitionIndex = 71232;

class BGPOCAEFEDB_CIJCMOBDFKF : public ::System::Object
{
public:
	::BGPOCAEFEDB* FNBOEMNMCMG; // 0x10
	::System::Single ICKPDFOHHBH; // 0x18
	::System::Single LMEIBIEJJFK; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPOCAEFEDB_CIJCMOBDFKF__CTOR_OFFSET))(this);
	}

	::System::Void NBDBNOIAMDO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPOCAEFEDB_CIJCMOBDFKF_NBDBNOIAMDO_OFFSET))(this);
	}

	::System::Void JFKJGGKPGAM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPOCAEFEDB_CIJCMOBDFKF_JFKJGGKPGAM_OFFSET))(this);
	}
};
