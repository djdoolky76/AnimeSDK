#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JAOMMCKCMME;
class JCLOKDEPJPI;

#define LEBELDCCLOJ_BKIFMDBOINP_OFFSET UNITYSDK_OFFSET(0x15979F80)
#define LEBELDCCLOJ_FEBOBPCMDJE_OFFSET UNITYSDK_OFFSET(0x1597A1F0)
#define LEBELDCCLOJ_GIOKBHGJKLL_OFFSET UNITYSDK_OFFSET(0x15979D90)
#define LEBELDCCLOJ_HPICMPNEPHO_OFFSET UNITYSDK_OFFSET(0x1597A1C0)
#define LEBELDCCLOJ_OGPJKPCILKN_OFFSET UNITYSDK_OFFSET(0x1597A0E0)
#define LEBELDCCLOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15979BE0)

inline static constexpr unsigned int LEBELDCCLOJ_TypeDefinitionIndex = 67356;

class LEBELDCCLOJ : public ::System::Object
{
public:
	::JAOMMCKCMME* LJCBHDIOOEK; // 0x10

	::System::Void _ctor(::JAOMMCKCMME* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::JAOMMCKCMME*))((::PBYTE)hIl2Cpp + LEBELDCCLOJ__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Boolean OGPJKPCILKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBELDCCLOJ_OGPJKPCILKN_OFFSET))(this);
	}

	::System::Boolean HPICMPNEPHO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBELDCCLOJ_HPICMPNEPHO_OFFSET))(this);
	}

	::System::Void FEBOBPCMDJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBELDCCLOJ_FEBOBPCMDJE_OFFSET))(this);
	}

	::System::Boolean BKIFMDBOINP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBELDCCLOJ_BKIFMDBOINP_OFFSET))(this);
	}

	::JCLOKDEPJPI* GIOKBHGJKLL()
	{
		return ((::JCLOKDEPJPI*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBELDCCLOJ_GIOKBHGJKLL_OFFSET))(this);
	}
};
