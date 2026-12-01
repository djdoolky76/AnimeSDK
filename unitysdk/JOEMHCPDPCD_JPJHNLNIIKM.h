#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JOEMHCPDPCD;

#define JOEMHCPDPCD_JPJHNLNIIKM_IHALNDAPKJC_OFFSET UNITYSDK_OFFSET(0x1811DC90)
#define JOEMHCPDPCD_JPJHNLNIIKM__CTOR_OFFSET UNITYSDK_OFFSET(0x1811DC80)

inline static constexpr unsigned int JOEMHCPDPCD_JPJHNLNIIKM_TypeDefinitionIndex = 93155;

class JOEMHCPDPCD_JPJHNLNIIKM : public ::System::Object
{
public:
	::JOEMHCPDPCD* FNBOEMNMCMG; // 0x10
	::System::Single HPILIAKKAAI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOEMHCPDPCD_JPJHNLNIIKM__CTOR_OFFSET))(this);
	}

	::System::Boolean IHALNDAPKJC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JOEMHCPDPCD_JPJHNLNIIKM_IHALNDAPKJC_OFFSET))(this);
	}
};
