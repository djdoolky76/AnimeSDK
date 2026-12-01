#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

namespace MoleMole::Battle { class Entity; }

#define HKEJJGKCOOO_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x11B827B0)
#define HKEJJGKCOOO_GDJCIILIMGB_OFFSET UNITYSDK_OFFSET(0x11B82590)
#define HKEJJGKCOOO_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x11B82430)
#define HKEJJGKCOOO_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x11B82510)
#define HKEJJGKCOOO_JJGMDECNFNC_OFFSET UNITYSDK_OFFSET(0x11B82840)
#define HKEJJGKCOOO_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x11B823E0)
#define HKEJJGKCOOO__CCTOR_OFFSET UNITYSDK_OFFSET(0x11B82480)
#define HKEJJGKCOOO__CTOR_OFFSET UNITYSDK_OFFSET(0x11B82500)

inline static constexpr unsigned int HKEJJGKCOOO_TypeDefinitionIndex = 66394;

class HKEJJGKCOOO : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x57; // 0x0
	::System::UInt64 IAOEIICBGJC; // 0x48
	::System::UInt32 PENGECPBCPF; // 0x50
	::System::Single KBACJCCKDOH; // 0x54

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HKEJJGKCOOO__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKEJJGKCOOO__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKEJJGKCOOO_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKEJJGKCOOO_GETCLASSID_OFFSET))(this);
	}

	static ::HKEJJGKCOOO* GNKOMIEMKDG()
	{
		return ((::HKEJJGKCOOO*(*)())((::PBYTE)hIl2Cpp + HKEJJGKCOOO_GNKOMIEMKDG_OFFSET))();
	}

	::MoleMole::Battle::Entity* GDJCIILIMGB()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKEJJGKCOOO_GDJCIILIMGB_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKEJJGKCOOO_DIOHMLKHOHL_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* JJGMDECNFNC()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKEJJGKCOOO_JJGMDECNFNC_OFFSET))(this);
	}
};
