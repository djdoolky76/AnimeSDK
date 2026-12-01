#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BJNKENLCDIF_GPNLEIEOONC_OFFSET UNITYSDK_OFFSET(0x114EB040)
#define BJNKENLCDIF_JEOPOHECPEA_OFFSET UNITYSDK_OFFSET(0x114EB000)
#define BJNKENLCDIF__CTOR_OFFSET UNITYSDK_OFFSET(0x114EB090)

inline static constexpr unsigned int BJNKENLCDIF_TypeDefinitionIndex = 91312;

class BJNKENLCDIF : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNKENLCDIF__CTOR_OFFSET))(this);
	}

	::System::Void JEOPOHECPEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNKENLCDIF_JEOPOHECPEA_OFFSET))(this);
	}

	::System::Void GPNLEIEOONC(::System::Boolean MDIDIAOPKEI, ::System::Boolean JDHDJJMFKFM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + BJNKENLCDIF_GPNLEIEOONC_OFFSET))(this, MDIDIAOPKEI, JDHDJJMFKFM);
	}
};
