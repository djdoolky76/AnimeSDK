#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CPIHHKJDKKA_IIHEEJAFLAH;
class FNNGPGNPAME;

#define CPIHHKJDKKA_MJLEIGFINHB_EBDGGLDFIPF_OFFSET UNITYSDK_OFFSET(0x1299B5F0)
#define CPIHHKJDKKA_MJLEIGFINHB__CTOR_OFFSET UNITYSDK_OFFSET(0x1299B5E0)

inline static constexpr unsigned int CPIHHKJDKKA_MJLEIGFINHB_TypeDefinitionIndex = 57313;

class CPIHHKJDKKA_MJLEIGFINHB : public ::System::Object
{
public:
	::CPIHHKJDKKA_IIHEEJAFLAH* JOKIHLJDNPP; // 0x10
	::System::Int32 NPEBDKCKMOI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPIHHKJDKKA_MJLEIGFINHB__CTOR_OFFSET))(this);
	}

	::System::Void EBDGGLDFIPF(::FNNGPGNPAME* DCFGPKLKLCF)
	{
		return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + CPIHHKJDKKA_MJLEIGFINHB_EBDGGLDFIPF_OFFSET))(this, DCFGPKLKLCF);
	}
};
