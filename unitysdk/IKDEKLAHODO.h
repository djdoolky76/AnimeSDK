#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/MoleMole/Battle/InspireZoneOperationType.h"

#define IKDEKLAHODO_CCMDCCBANNM_OFFSET UNITYSDK_OFFSET(0x18B6ABF0)
#define IKDEKLAHODO_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x18B6A9B0)
#define IKDEKLAHODO_DLKABNKFELG_OFFSET UNITYSDK_OFFSET(0x18B6ABE0)
#define IKDEKLAHODO_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x18B6A8C0)
#define IKDEKLAHODO_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x18B6AAB0)
#define IKDEKLAHODO_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x18B6AC00)
#define IKDEKLAHODO_LKKHCAKEJEL_OFFSET UNITYSDK_OFFSET(0x18B6AB30)
#define IKDEKLAHODO_LOKMMLBBJPA_OFFSET UNITYSDK_OFFSET(0x18B6AA40)
#define IKDEKLAHODO_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x18B6A860)
#define IKDEKLAHODO__CCTOR_OFFSET UNITYSDK_OFFSET(0x18B6A910)
#define IKDEKLAHODO__CTOR_OFFSET UNITYSDK_OFFSET(0x18B6A990)

inline static constexpr unsigned int IKDEKLAHODO_TypeDefinitionIndex = 48538;

class IKDEKLAHODO : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x7C; // 0x0
	::System::Single FGLALCLFFEG; // 0x48
	::MoleMole::Battle::InspireZoneOperationType GNOFHLNIJEM; // 0x4C
	::System::Single EFCNLABAIDC; // 0x50
	::System::Single NNNFBKGBHJL; // 0x54
	::System::Int32 EDNABEAHIHC; // 0x58
	::System::Boolean HOKKAIKAODO; // 0x5C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IKDEKLAHODO__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKDEKLAHODO__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKDEKLAHODO_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKDEKLAHODO_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKDEKLAHODO_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void LOKMMLBBJPA(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IKDEKLAHODO_LOKMMLBBJPA_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::IKDEKLAHODO* GNKOMIEMKDG()
	{
		return ((::IKDEKLAHODO*(*)())((::PBYTE)hIl2Cpp + IKDEKLAHODO_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void LKKHCAKEJEL(::MoleMole::Battle::InspireZoneOperationType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::InspireZoneOperationType))((::PBYTE)hIl2Cpp + IKDEKLAHODO_LKKHCAKEJEL_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::Battle::InspireZoneOperationType DLKABNKFELG()
	{
		return ((::MoleMole::Battle::InspireZoneOperationType(*)(::PVOID))((::PBYTE)hIl2Cpp + IKDEKLAHODO_DLKABNKFELG_OFFSET))(this);
	}

	::System::Int32 CCMDCCBANNM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKDEKLAHODO_CCMDCCBANNM_OFFSET))(this);
	}

	::IKDEKLAHODO* KBMCCJFGBFI()
	{
		return ((::IKDEKLAHODO*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKDEKLAHODO_KBMCCJFGBFI_OFFSET))(this);
	}
};
