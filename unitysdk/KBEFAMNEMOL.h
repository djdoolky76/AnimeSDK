#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OLPHKHEPLPJ.h"
#include "unitysdk/Share/EPropertyType.h"
#include "unitysdk/EINFPLHNALA.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KBEFAMNEMOL_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x18C27760)
#define KBEFAMNEMOL_BEFAAFCDPMD_OFFSET UNITYSDK_OFFSET(0x18C277A0)
#define KBEFAMNEMOL_HFBBLBEKFBE_OFFSET UNITYSDK_OFFSET(0x18C277C0)
#define KBEFAMNEMOL_JAJDLCDEGEH_OFFSET UNITYSDK_OFFSET(0x18C27770)
#define KBEFAMNEMOL_MMOOKOKFPMG_OFFSET UNITYSDK_OFFSET(0x18C27790)
#define KBEFAMNEMOL_ODCLPJMPNAI_OFFSET UNITYSDK_OFFSET(0x18C27780)
#define KBEFAMNEMOL_PANEPGPPJON_OFFSET UNITYSDK_OFFSET(0x18C27750)
#define KBEFAMNEMOL_POLPBGJAHCL_OFFSET UNITYSDK_OFFSET(0x18C277B0)
#define KBEFAMNEMOL__CTOR_OFFSET UNITYSDK_OFFSET(0x18C276D0)

inline static constexpr unsigned int KBEFAMNEMOL_TypeDefinitionIndex = 16798;

class KBEFAMNEMOL : public ::OLPHKHEPLPJ
{
public:
	::System::Collections::Generic::List_1<::System::UInt16>* _FMLKDPLJHOL_k__BackingField; // 0x70
	::System::Int32 _PNPOFPPMDOA_k__BackingField; // 0x78
	::System::Byte _POLKGBINKDK_k__BackingField; // 0x7C
	::System::Boolean _MGLJECIECGB_k__BackingField; // 0x7D

	::System::Void _ctor(::EINFPLHNALA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EINFPLHNALA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KBEFAMNEMOL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::UInt16>* PANEPGPPJON()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt16>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBEFAMNEMOL_PANEPGPPJON_OFFSET))(this);
	}

	::System::Byte AFFDDFIPBMK()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + KBEFAMNEMOL_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Boolean JAJDLCDEGEH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KBEFAMNEMOL_JAJDLCDEGEH_OFFSET))(this);
	}

	::Share::EPropertyType ODCLPJMPNAI()
	{
		return ((::Share::EPropertyType(*)(::PVOID))((::PBYTE)hIl2Cpp + KBEFAMNEMOL_ODCLPJMPNAI_OFFSET))(this);
	}

	::System::Void MMOOKOKFPMG(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KBEFAMNEMOL_MMOOKOKFPMG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BEFAAFCDPMD(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KBEFAMNEMOL_BEFAAFCDPMD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void POLPBGJAHCL(::System::Byte HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + KBEFAMNEMOL_POLPBGJAHCL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 HFBBLBEKFBE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBEFAMNEMOL_HFBBLBEKFBE_OFFSET))(this);
	}
};
