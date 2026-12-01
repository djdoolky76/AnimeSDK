#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OFIKNGFFHBL;

#define KEFMHIJJAEG_AMDAMPDILIP_OFFSET UNITYSDK_OFFSET(0x1B81EF50)
#define KEFMHIJJAEG_OKLOJGBOGOD_OFFSET UNITYSDK_OFFSET(0x1B81F090)
#define KEFMHIJJAEG__CTOR_OFFSET UNITYSDK_OFFSET(0x1B81F080)

inline static constexpr unsigned int KEFMHIJJAEG_TypeDefinitionIndex = 53716;

class KEFMHIJJAEG : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEFMHIJJAEG__CTOR_OFFSET))(this);
	}

	::System::Void AMDAMPDILIP(::OFIKNGFFHBL* KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::PVOID, ::OFIKNGFFHBL*))((::PBYTE)hIl2Cpp + KEFMHIJJAEG_AMDAMPDILIP_OFFSET))(this, KDGLIEKCDJB);
	}

	::System::Boolean OKLOJGBOGOD(::OFIKNGFFHBL* KDGLIEKCDJB)
	{
		return ((::System::Boolean(*)(::PVOID, ::OFIKNGFFHBL*))((::PBYTE)hIl2Cpp + KEFMHIJJAEG_OKLOJGBOGOD_OFFSET))(this, KDGLIEKCDJB);
	}
};
