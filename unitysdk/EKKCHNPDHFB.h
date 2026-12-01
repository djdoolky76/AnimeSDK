#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJHAKFIIBII.h"

#define EKKCHNPDHFB_BHKNLJBKEEP_OFFSET UNITYSDK_OFFSET(0x19F39FF0)
#define EKKCHNPDHFB_PLNJJBGLHKH_OFFSET UNITYSDK_OFFSET(0x19F3A060)
#define EKKCHNPDHFB__CTOR_1_OFFSET UNITYSDK_OFFSET(0x19F39F60)
#define EKKCHNPDHFB__CTOR_OFFSET UNITYSDK_OFFSET(0x19F39E80)

inline static constexpr unsigned int EKKCHNPDHFB_TypeDefinitionIndex = 53146;

class EKKCHNPDHFB : public ::FJHAKFIIBII
{
public:
	::System::Void _ctor(::System::Boolean NOHDMHGKIBH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EKKCHNPDHFB__CTOR_OFFSET))(this, NOHDMHGKIBH);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKKCHNPDHFB__CTOR_1_OFFSET))(this);
	}

	::System::Void BHKNLJBKEEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKKCHNPDHFB_BHKNLJBKEEP_OFFSET))(this);
	}

	::System::Void PLNJJBGLHKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKKCHNPDHFB_PLNJJBGLHKH_OFFSET))(this);
	}
};
