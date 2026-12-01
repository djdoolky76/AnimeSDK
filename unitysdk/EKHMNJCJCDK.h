#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOELLPNNNAJ.h"
#include "unitysdk/System/Object.h"

class OMAEKOKNCNO;

#define EKHMNJCJCDK_JLEOLBGKBGH_OFFSET UNITYSDK_OFFSET(0x16D4BD60)
#define EKHMNJCJCDK_PFOIPHCBBDI_OFFSET UNITYSDK_OFFSET(0x16D4BD00)
#define EKHMNJCJCDK__CTOR_OFFSET UNITYSDK_OFFSET(0x16D4BD50)

inline static constexpr unsigned int EKHMNJCJCDK_TypeDefinitionIndex = 65350;

class EKHMNJCJCDK : public ::System::Object
{
public:
	::HOELLPNNNAJ LOGFCPHFHFF; // 0x10
	::System::UInt32 BGLLNNNFMJH; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKHMNJCJCDK__CTOR_OFFSET))(this);
	}

	::System::Void PFOIPHCBBDI(::OMAEKOKNCNO* IIBIAEJLAKC)
	{
		return ((::System::Void(*)(::PVOID, ::OMAEKOKNCNO*))((::PBYTE)hIl2Cpp + EKHMNJCJCDK_PFOIPHCBBDI_OFFSET))(this, IIBIAEJLAKC);
	}

	::EKHMNJCJCDK* JLEOLBGKBGH(::OMAEKOKNCNO* ENFAPHOEKNL)
	{
		return ((::EKHMNJCJCDK*(*)(::PVOID, ::OMAEKOKNCNO*))((::PBYTE)hIl2Cpp + EKHMNJCJCDK_JLEOLBGKBGH_OFFSET))(this, ENFAPHOEKNL);
	}
};
