#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KLIPKFGBEOO_LDLLLJBLMNN;

#define KLIPKFGBEOO_OKPBMAANMPG_CLGBBGPGNON_OFFSET UNITYSDK_OFFSET(0x14AED7A0)
#define KLIPKFGBEOO_OKPBMAANMPG__CTOR_OFFSET UNITYSDK_OFFSET(0x14AED790)

inline static constexpr unsigned int KLIPKFGBEOO_OKPBMAANMPG_TypeDefinitionIndex = 78980;

class KLIPKFGBEOO_OKPBMAANMPG : public ::System::Object
{
public:
	::KLIPKFGBEOO_LDLLLJBLMNN* JOKIHLJDNPP; // 0x10
	::System::Int32 GCEIEJJHKGD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLIPKFGBEOO_OKPBMAANMPG__CTOR_OFFSET))(this);
	}

	::System::Void CLGBBGPGNON()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLIPKFGBEOO_OKPBMAANMPG_CLGBBGPGNON_OFFSET))(this);
	}
};
