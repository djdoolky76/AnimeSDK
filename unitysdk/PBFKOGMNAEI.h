#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PBFKOGMNAEI_EKMDANIKGHI_OFFSET UNITYSDK_OFFSET(0x1CF15500)
#define PBFKOGMNAEI_HEGAIGAMPMD_OFFSET UNITYSDK_OFFSET(0x1CF15540)
#define PBFKOGMNAEI__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF15580)

inline static constexpr unsigned int PBFKOGMNAEI_TypeDefinitionIndex = 78915;

class PBFKOGMNAEI : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFKOGMNAEI__CTOR_OFFSET))(this);
	}

	::System::Void EKMDANIKGHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFKOGMNAEI_EKMDANIKGHI_OFFSET))(this);
	}

	::System::Void HEGAIGAMPMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFKOGMNAEI_HEGAIGAMPMD_OFFSET))(this);
	}
};
