#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONONJCFPCMH_MOHNACNEEJH.h"
#include "unitysdk/System/Object.h"

class AGNEIAEDJAK;
class ONONJCFPCMH;

#define HKNPJILECNO_COLLLNPKDFC_OMDLAKNDJEC_OFFSET UNITYSDK_OFFSET(0x15CA8450)
#define HKNPJILECNO_COLLLNPKDFC__CTOR_OFFSET UNITYSDK_OFFSET(0x15CA8440)

inline static constexpr unsigned int HKNPJILECNO_COLLLNPKDFC_TypeDefinitionIndex = 55971;

class HKNPJILECNO_COLLLNPKDFC : public ::System::Object
{
public:
	::ONONJCFPCMH* FHKKFLKFHOK; // 0x10
	::ONONJCFPCMH_MOHNACNEEJH FIMGDDCBOFF; // 0x18
	::System::Boolean IELOGFDHGBM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKNPJILECNO_COLLLNPKDFC__CTOR_OFFSET))(this);
	}

	::AGNEIAEDJAK* OMDLAKNDJEC()
	{
		return ((::AGNEIAEDJAK*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKNPJILECNO_COLLLNPKDFC_OMDLAKNDJEC_OFFSET))(this);
	}
};
