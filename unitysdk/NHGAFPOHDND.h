#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

#define NHGAFPOHDND_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x137D0BA0)
#define NHGAFPOHDND_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x137D09F0)
#define NHGAFPOHDND_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x137D0B20)
#define NHGAFPOHDND_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x137D0AD0)
#define NHGAFPOHDND_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x137D09A0)
#define NHGAFPOHDND__CCTOR_OFFSET UNITYSDK_OFFSET(0x137D0A40)
#define NHGAFPOHDND__CTOR_OFFSET UNITYSDK_OFFSET(0x137D0AC0)

inline static constexpr unsigned int NHGAFPOHDND_TypeDefinitionIndex = 62324;

class NHGAFPOHDND : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x52; // 0x0
	::System::Int32 HCGNEHENDIK; // 0x48
	::System::Boolean LAAMIFAONOM; // 0x4C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NHGAFPOHDND__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGAFPOHDND__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGAFPOHDND_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGAFPOHDND_GETCLASSID_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::Int32 HCGNEHENDIK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NHGAFPOHDND_KBMCCJFGBFI_OFFSET))(this, HCGNEHENDIK);
	}

	static ::NHGAFPOHDND* GNKOMIEMKDG()
	{
		return ((::NHGAFPOHDND*(*)())((::PBYTE)hIl2Cpp + NHGAFPOHDND_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGAFPOHDND_DIOHMLKHOHL_OFFSET))(this);
	}
};
