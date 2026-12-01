#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

#define HMLCNDLKNOF_CABNOFJABNG_AIADNADBIKI_OFFSET UNITYSDK_OFFSET(0x15CABE60)
#define HMLCNDLKNOF_CABNOFJABNG_BLFEKLHBOFJ_OFFSET UNITYSDK_OFFSET(0x15CABE80)
#define HMLCNDLKNOF_CABNOFJABNG_LNDBEDKLPHL_OFFSET UNITYSDK_OFFSET(0x15CABE70)
#define HMLCNDLKNOF_CABNOFJABNG__CTOR_OFFSET UNITYSDK_OFFSET(0x15CABE50)

inline static constexpr unsigned int HMLCNDLKNOF_CABNOFJABNG_TypeDefinitionIndex = 62679;

class HMLCNDLKNOF_CABNOFJABNG : public ::System::Object
{
public:
	::System::Nullable_1<::System::Boolean> MNBCBCBMPLF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMLCNDLKNOF_CABNOFJABNG__CTOR_OFFSET))(this);
	}

	::System::Void AIADNADBIKI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMLCNDLKNOF_CABNOFJABNG_AIADNADBIKI_OFFSET))(this);
	}

	::System::Void LNDBEDKLPHL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMLCNDLKNOF_CABNOFJABNG_LNDBEDKLPHL_OFFSET))(this);
	}

	::System::Boolean BLFEKLHBOFJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HMLCNDLKNOF_CABNOFJABNG_BLFEKLHBOFJ_OFFSET))(this);
	}
};
