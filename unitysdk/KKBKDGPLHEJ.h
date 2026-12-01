#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

#define KKBKDGPLHEJ_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x15B6F970)
#define KKBKDGPLHEJ_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x15B6F890)
#define KKBKDGPLHEJ_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x15B6FA00)
#define KKBKDGPLHEJ_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x15B6F850)
#define KKBKDGPLHEJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x15B6F8E0)
#define KKBKDGPLHEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15B6F960)

inline static constexpr unsigned int KKBKDGPLHEJ_TypeDefinitionIndex = 42440;

class KKBKDGPLHEJ : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x91; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KKBKDGPLHEJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBKDGPLHEJ__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBKDGPLHEJ_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBKDGPLHEJ_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBKDGPLHEJ_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::KKBKDGPLHEJ* GNKOMIEMKDG()
	{
		return ((::KKBKDGPLHEJ*(*)())((::PBYTE)hIl2Cpp + KKBKDGPLHEJ_GNKOMIEMKDG_OFFSET))();
	}
};
