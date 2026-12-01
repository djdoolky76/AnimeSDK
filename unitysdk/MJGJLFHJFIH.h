#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOGHMNOJHMP.h"

#define MJGJLFHJFIH_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x13209310)
#define MJGJLFHJFIH_HPHPJHLFFHN_OFFSET UNITYSDK_OFFSET(0x13209380)
#define MJGJLFHJFIH_JMJCBEBPEGM_OFFSET UNITYSDK_OFFSET(0x13209300)
#define MJGJLFHJFIH_JMOFEODLJNB_OFFSET UNITYSDK_OFFSET(0x13209390)
#define MJGJLFHJFIH_OGFDELKEIBE_OFFSET UNITYSDK_OFFSET(0x132092F0)
#define MJGJLFHJFIH__CTOR_OFFSET UNITYSDK_OFFSET(0x132092E0)

inline static constexpr unsigned int MJGJLFHJFIH_TypeDefinitionIndex = 65808;

class MJGJLFHJFIH : public ::BOGHMNOJHMP
{
public:
	::System::Int32 _DLIINAFELEO_k__BackingField; // 0x10
	::System::Int32 _DBLMHNAOANK_k__BackingField; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJGJLFHJFIH__CTOR_OFFSET))(this);
	}

	::System::Int32 OGFDELKEIBE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJGJLFHJFIH_OGFDELKEIBE_OFFSET))(this);
	}

	::System::Int32 JMJCBEBPEGM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJGJLFHJFIH_JMJCBEBPEGM_OFFSET))(this);
	}

	static ::MJGJLFHJFIH* GNKOMIEMKDG()
	{
		return ((::MJGJLFHJFIH*(*)())((::PBYTE)hIl2Cpp + MJGJLFHJFIH_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void HPHPJHLFFHN(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MJGJLFHJFIH_HPHPJHLFFHN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JMOFEODLJNB(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MJGJLFHJFIH_JMOFEODLJNB_OFFSET))(this, HNKPIJBBEMN);
	}
};
