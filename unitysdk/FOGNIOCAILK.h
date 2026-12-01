#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDGBIFNHEDF.h"

#define FOGNIOCAILK_KNFPMFNGIDG_OFFSET UNITYSDK_OFFSET(0x13B6E670)
#define FOGNIOCAILK_LEFGPABNCLB_OFFSET UNITYSDK_OFFSET(0x13B6E750)
#define FOGNIOCAILK_MGONOJEPEBA_OFFSET UNITYSDK_OFFSET(0x13B6E610)
#define FOGNIOCAILK_PKOAOIIOIGN_OFFSET UNITYSDK_OFFSET(0x13B6E6C0)
#define FOGNIOCAILK__CTOR_OFFSET UNITYSDK_OFFSET(0x13B6E6B0)

inline static constexpr unsigned int FOGNIOCAILK_TypeDefinitionIndex = 93783;

class FOGNIOCAILK : public ::EDGBIFNHEDF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGNIOCAILK__CTOR_OFFSET))(this);
	}

	::System::Int32 MGONOJEPEBA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGNIOCAILK_MGONOJEPEBA_OFFSET))(this);
	}

	::System::Boolean KNFPMFNGIDG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGNIOCAILK_KNFPMFNGIDG_OFFSET))(this);
	}

	::System::Boolean PKOAOIIOIGN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGNIOCAILK_PKOAOIIOIGN_OFFSET))(this);
	}

	::System::Int32 LEFGPABNCLB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGNIOCAILK_LEFGPABNCLB_OFFSET))(this);
	}
};
