#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"

class DHFGNFHDDHI;
class KJMBDHPAJPN;
class OMAKMFPDIGD;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CHEDEIBIJOK_ADFFOCCNAIO_OFFSET UNITYSDK_OFFSET(0x1B5989C0)
#define CHEDEIBIJOK_APFDPDAPHDI_OFFSET UNITYSDK_OFFSET(0x1B5990B0)
#define CHEDEIBIJOK_BEHJHLNPNNC_OFFSET UNITYSDK_OFFSET(0x1B599050)
#define CHEDEIBIJOK_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x1B598930)
#define CHEDEIBIJOK_DFJEMHOKPCL_OFFSET UNITYSDK_OFFSET(0x1B599830)
#define CHEDEIBIJOK_IPHHDEHIBKF_OFFSET UNITYSDK_OFFSET(0x1B599430)
#define CHEDEIBIJOK_KEGHGHABHKE_OFFSET UNITYSDK_OFFSET(0x1B598FF0)
#define CHEDEIBIJOK_MNNKJPBGJNH_1_OFFSET UNITYSDK_OFFSET(0x1B599A80)
#define CHEDEIBIJOK_MNNKJPBGJNH_OFFSET UNITYSDK_OFFSET(0x1B599890)
#define CHEDEIBIJOK_NIJKJOCDPLB_OFFSET UNITYSDK_OFFSET(0x1B599360)
#define CHEDEIBIJOK_ONSTART_OFFSET UNITYSDK_OFFSET(0x1B5987A0)
#define CHEDEIBIJOK__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5988A0)

inline static constexpr unsigned int CHEDEIBIJOK_TypeDefinitionIndex = 93378;

class CHEDEIBIJOK : public ::MNAGDKLJNFF
{
public:
	::System::Collections::Generic::HashSet_1<::System::UInt32>* AJDADJDGJJI; // 0x18
	::System::Collections::Generic::List_1<::KJMBDHPAJPN*>* CMMLIMEHINA; // 0x20
	::System::Int32 PBKJEGADLMP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEDEIBIJOK__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEDEIBIJOK_ONSTART_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEDEIBIJOK_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Boolean ADFFOCCNAIO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEDEIBIJOK_ADFFOCCNAIO_OFFSET))(this);
	}

	::System::Boolean BEHJHLNPNNC(::System::UInt32 LCEPGOEFNCI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CHEDEIBIJOK_BEHJHLNPNNC_OFFSET))(this, LCEPGOEFNCI);
	}

	::System::Int32 APFDPDAPHDI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEDEIBIJOK_APFDPDAPHDI_OFFSET))(this);
	}

	::System::Boolean KEGHGHABHKE(::System::UInt32 PCPLKGCCHKJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CHEDEIBIJOK_KEGHGHABHKE_OFFSET))(this, PCPLKGCCHKJ);
	}

	::System::Int32 IPHHDEHIBKF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEDEIBIJOK_IPHHDEHIBKF_OFFSET))(this);
	}

	::KJMBDHPAJPN* NIJKJOCDPLB(::System::UInt32 PCPLKGCCHKJ)
	{
		return ((::KJMBDHPAJPN*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CHEDEIBIJOK_NIJKJOCDPLB_OFFSET))(this, PCPLKGCCHKJ);
	}

	::System::Void MNNKJPBGJNH(::DHFGNFHDDHI* KPABMAGOHMB)
	{
		return ((::System::Void(*)(::PVOID, ::DHFGNFHDDHI*))((::PBYTE)hIl2Cpp + CHEDEIBIJOK_MNNKJPBGJNH_OFFSET))(this, KPABMAGOHMB);
	}

	::System::Void MNNKJPBGJNH_1(::OMAKMFPDIGD* KPABMAGOHMB)
	{
		return ((::System::Void(*)(::PVOID, ::OMAKMFPDIGD*))((::PBYTE)hIl2Cpp + CHEDEIBIJOK_MNNKJPBGJNH_1_OFFSET))(this, KPABMAGOHMB);
	}

	::System::Boolean DFJEMHOKPCL(::System::UInt32 PCPLKGCCHKJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CHEDEIBIJOK_DFJEMHOKPCL_OFFSET))(this, PCPLKGCCHKJ);
	}
};
