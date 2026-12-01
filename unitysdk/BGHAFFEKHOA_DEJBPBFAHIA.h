#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class APNNKJOFKCL;

#define BGHAFFEKHOA_DEJBPBFAHIA_ABCIMNGGDPM_OFFSET UNITYSDK_OFFSET(0x1F499080)
#define BGHAFFEKHOA_DEJBPBFAHIA__CTOR_OFFSET UNITYSDK_OFFSET(0x1F499070)

inline static constexpr unsigned int BGHAFFEKHOA_DEJBPBFAHIA_TypeDefinitionIndex = 98165;

class BGHAFFEKHOA_DEJBPBFAHIA : public ::System::Object
{
public:
	::APNNKJOFKCL* KBOLAOHHOPB; // 0x10
	::APNNKJOFKCL* KDGLIEKCDJB; // 0x18
	::System::Int32 IIJILLBLPPG; // 0x20
	::System::Single GCLGPANBPLF; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGHAFFEKHOA_DEJBPBFAHIA__CTOR_OFFSET))(this);
	}

	::System::Boolean ABCIMNGGDPM(::APNNKJOFKCL* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::APNNKJOFKCL*))((::PBYTE)hIl2Cpp + BGHAFFEKHOA_DEJBPBFAHIA_ABCIMNGGDPM_OFFSET))(this, GKLLGGAELNG);
	}
};
