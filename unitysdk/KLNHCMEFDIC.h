#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/BAHHAALPBIE.h"
#include "unitysdk/HPNNDIBLEFI.h"

class DCCKEACJDII;
class FMMPHMPGKML;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KLNHCMEFDIC_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x180AE290)
#define KLNHCMEFDIC_BCJGFNHFFHB_OFFSET UNITYSDK_OFFSET(0x180AC5B0)
#define KLNHCMEFDIC_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x180AE200)
#define KLNHCMEFDIC_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x180AE030)
#define KLNHCMEFDIC_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x180AE180)
#define KLNHCMEFDIC_HAMPHHIIIOK_OFFSET UNITYSDK_OFFSET(0x180AE110)
#define KLNHCMEFDIC_JLNFFKOAAMK_OFFSET UNITYSDK_OFFSET(0x180ACCF0)
#define KLNHCMEFDIC_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x180AD340)
#define KLNHCMEFDIC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x180AD440)
#define KLNHCMEFDIC__CCTOR_OFFSET UNITYSDK_OFFSET(0x180AE080)
#define KLNHCMEFDIC__CTOR_OFFSET UNITYSDK_OFFSET(0x180AE100)

inline static constexpr unsigned int KLNHCMEFDIC_TypeDefinitionIndex = 65980;

class KLNHCMEFDIC : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xCB; // 0x0
	::System::Collections::Generic::Dictionary_2<::HPNNDIBLEFI, ::System::Single>* IBFILAGBIOK; // 0x48
	::DCCKEACJDII* HNFGAHNFFNI; // 0x50
	::System::Action_1<::KLNHCMEFDIC*>* PFLECOHFHPK; // 0x58
	::System::Collections::Generic::List_1<::BAHHAALPBIE>* ELJDEDAEGHN; // 0x60

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KLNHCMEFDIC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLNHCMEFDIC__CTOR_OFFSET))(this);
	}

	::System::Boolean BCJGFNHFFHB(::FMMPHMPGKML*& KONECGGDAJA)
	{
		return ((::System::Boolean(*)(::PVOID, ::FMMPHMPGKML*&))((::PBYTE)hIl2Cpp + KLNHCMEFDIC_BCJGFNHFFHB_OFFSET))(this, KONECGGDAJA);
	}

	::System::Boolean JLNFFKOAAMK(::FMMPHMPGKML* KONECGGDAJA)
	{
		return ((::System::Boolean(*)(::PVOID, ::FMMPHMPGKML*))((::PBYTE)hIl2Cpp + KLNHCMEFDIC_JLNFFKOAAMK_OFFSET))(this, KONECGGDAJA);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLNHCMEFDIC_ONCLEAN_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLNHCMEFDIC_TOSTRING_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLNHCMEFDIC_GETCLASSID_OFFSET))(this);
	}

	::System::Void HAMPHHIIIOK(::System::Collections::Generic::Dictionary_2<::HPNNDIBLEFI, ::System::Single>* EEGDMDMKKDP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::HPNNDIBLEFI, ::System::Single>*))((::PBYTE)hIl2Cpp + KLNHCMEFDIC_HAMPHHIIIOK_OFFSET))(this, EEGDMDMKKDP);
	}

	static ::KLNHCMEFDIC* GNKOMIEMKDG()
	{
		return ((::KLNHCMEFDIC*(*)())((::PBYTE)hIl2Cpp + KLNHCMEFDIC_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLNHCMEFDIC_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLNHCMEFDIC_BAFJFFOCDAC_OFFSET))(this);
	}
};
