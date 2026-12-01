#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class APNNKJOFKCL;

#define BGHAFFEKHOA_EFGOLOBAGBP_PCDMNNIPDJA_OFFSET UNITYSDK_OFFSET(0x1E5C2B00)
#define BGHAFFEKHOA_EFGOLOBAGBP__CTOR_OFFSET UNITYSDK_OFFSET(0x1E5C2AF0)

inline static constexpr unsigned int BGHAFFEKHOA_EFGOLOBAGBP_TypeDefinitionIndex = 98164;

class BGHAFFEKHOA_EFGOLOBAGBP : public ::System::Object
{
public:
	::APNNKJOFKCL* MGCHIPOCFEC; // 0x10
	::APNNKJOFKCL* AIENIHCIGNN; // 0x18
	::System::Single OKMBGCJNGJA; // 0x20
	::System::Single JIKNLBAOJIL; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGHAFFEKHOA_EFGOLOBAGBP__CTOR_OFFSET))(this);
	}

	::System::Boolean PCDMNNIPDJA(::APNNKJOFKCL* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::APNNKJOFKCL*))((::PBYTE)hIl2Cpp + BGHAFFEKHOA_EFGOLOBAGBP_PCDMNNIPDJA_OFFSET))(this, GKLLGGAELNG);
	}
};
