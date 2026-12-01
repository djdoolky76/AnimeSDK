#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IGCAHGIMLLG_LFKFDELLJGK_LILAAFJJBCD_OFFSET UNITYSDK_OFFSET(0x1482C290)
#define IGCAHGIMLLG_LFKFDELLJGK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1482C280)
#define IGCAHGIMLLG_LFKFDELLJGK__CTOR_OFFSET UNITYSDK_OFFSET(0x1482C270)

inline static constexpr unsigned int IGCAHGIMLLG_LFKFDELLJGK_TypeDefinitionIndex = 39904;

class IGCAHGIMLLG_LFKFDELLJGK : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_EOABOAEHNBE()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(IGCAHGIMLLG_LFKFDELLJGK_TypeDefinitionIndex)->GetStaticField(0x15BB0);
	}
	::System::Int32 NMOJJNOAKJN; // 0x10
	::System::Int32 OJPEINBMEHD; // 0x14
	::System::Single DLJDCJGOHIA; // 0x18
	::System::Int32 JAOJEDCCMND; // 0x1C
	::System::Single DMECPNBHEOF; // 0x20
	::System::Single BOEKDBJDIGM; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGCAHGIMLLG_LFKFDELLJGK__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IGCAHGIMLLG_LFKFDELLJGK__CCTOR_OFFSET))();
	}

	static ::System::Int32 LILAAFJJBCD()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + IGCAHGIMLLG_LFKFDELLJGK_LILAAFJJBCD_OFFSET))();
	}
};
