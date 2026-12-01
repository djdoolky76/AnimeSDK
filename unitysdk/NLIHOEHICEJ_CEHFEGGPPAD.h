#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OFIKNGFFHBL;
namespace System { class Action; }

#define NLIHOEHICEJ_CEHFEGGPPAD_MFJLKFADOMO_OFFSET UNITYSDK_OFFSET(0x140F7B00)
#define NLIHOEHICEJ_CEHFEGGPPAD_OOCJICEHNEK_OFFSET UNITYSDK_OFFSET(0x140F7A30)
#define NLIHOEHICEJ_CEHFEGGPPAD__CTOR_OFFSET UNITYSDK_OFFSET(0x140F7A20)

inline static constexpr unsigned int NLIHOEHICEJ_CEHFEGGPPAD_TypeDefinitionIndex = 39408;

class NLIHOEHICEJ_CEHFEGGPPAD : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_CEHFEGGPPAD__CTOR_OFFSET))(this);
	}

	::System::Void OOCJICEHNEK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_CEHFEGGPPAD_OOCJICEHNEK_OFFSET))(this);
	}

	::System::Void MFJLKFADOMO(::OFIKNGFFHBL* BHGBMCGOIAK)
	{
		return ((::System::Void(*)(::PVOID, ::OFIKNGFFHBL*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_CEHFEGGPPAD_MFJLKFADOMO_OFFSET))(this, BHGBMCGOIAK);
	}
};
