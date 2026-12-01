#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/FAHNLCMPBHM_2.h"
#include "unitysdk/MMHCGOEBNIL.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class BBGBBECMGGA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DLKGBDHDCGL_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x17673540)
#define DLKGBDHDCGL_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x17673310)
#define DLKGBDHDCGL_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x176734C0)
#define DLKGBDHDCGL_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x176731B0)
#define DLKGBDHDCGL__CCTOR_OFFSET UNITYSDK_OFFSET(0x17673360)
#define DLKGBDHDCGL__CTOR_OFFSET UNITYSDK_OFFSET(0x176733E0)

inline static constexpr unsigned int DLKGBDHDCGL_TypeDefinitionIndex = 50281;

class DLKGBDHDCGL : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xA1; // 0x0
	::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* MFGHLFGPEKG; // 0x48
	::System::String* NFGMPNJIHPK; // 0x50
	::BBGBBECMGGA* AFFANNNKHNB; // 0x58
	::FAHNLCMPBHM_2<::System::UInt32, ::System::String*> JIOADAHNIJC; // 0x60
	::System::Byte _padding0[0x8];
	::MoleMole::EntityHandle CIEPAKONOOI; // 0x70
	::System::Boolean FCBBIANDDFA; // 0x80
	::System::Byte _padding1[0x3];
	::System::Int32 JIFCODENALO; // 0x84
	::MMHCGOEBNIL BOOEMKMNIDC; // 0x88

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DLKGBDHDCGL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLKGBDHDCGL__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLKGBDHDCGL_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLKGBDHDCGL_GETCLASSID_OFFSET))(this);
	}

	static ::DLKGBDHDCGL* GNKOMIEMKDG()
	{
		return ((::DLKGBDHDCGL*(*)())((::PBYTE)hIl2Cpp + DLKGBDHDCGL_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLKGBDHDCGL_DIOHMLKHOHL_OFFSET))(this);
	}
};
