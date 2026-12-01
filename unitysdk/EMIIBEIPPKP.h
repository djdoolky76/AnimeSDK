#pragma once
#include "unitysdk/unitysdk.h"

class OGPNBCDLGPD;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EMIIBEIPPKP_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x17CFB7F0)
#define EMIIBEIPPKP_HEFAAPAMKHF_OFFSET UNITYSDK_OFFSET(0x17CFB8F0)
#define EMIIBEIPPKP_KJIMAPOINBB_OFFSET UNITYSDK_OFFSET(0x17CFBDB0)
#define EMIIBEIPPKP_OMADKKLFKDO_OFFSET UNITYSDK_OFFSET(0x17CFB9D0)
#define EMIIBEIPPKP_PDAGLIECNBH_OFFSET UNITYSDK_OFFSET(0x17CFB7B0)
#define EMIIBEIPPKP__CTOR_OFFSET UNITYSDK_OFFSET(0x17CFB830)

inline static constexpr unsigned int EMIIBEIPPKP_TypeDefinitionIndex = 55564;

class EMIIBEIPPKP
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* KOOOCANHFFG; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::OGPNBCDLGPD*>* FGOGCMCKEDI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMIIBEIPPKP__CTOR_OFFSET))(this);
	}

	::System::Void PDAGLIECNBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMIIBEIPPKP_PDAGLIECNBH_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMIIBEIPPKP_EBKNDCDKOGD_OFFSET))(this);
	}

	::OGPNBCDLGPD* HEFAAPAMKHF(::System::UInt32 NPEBDKCKMOI)
	{
		return ((::OGPNBCDLGPD*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EMIIBEIPPKP_HEFAAPAMKHF_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void OMADKKLFKDO(::System::Collections::Generic::List_1<::OGPNBCDLGPD*>* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::OGPNBCDLGPD*>*))((::PBYTE)hIl2Cpp + EMIIBEIPPKP_OMADKKLFKDO_OFFSET))(this, EFLDMFCPIEJ);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::OGPNBCDLGPD*>* KJIMAPOINBB()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::OGPNBCDLGPD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMIIBEIPPKP_KJIMAPOINBB_OFFSET))(this);
	}
};
