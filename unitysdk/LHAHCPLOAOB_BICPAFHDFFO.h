#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AHGIOPELDGJ.h"
#include "unitysdk/System/Object.h"

class IADMCKDCDHD;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LHAHCPLOAOB_BICPAFHDFFO_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1AFC5670)
#define LHAHCPLOAOB_BICPAFHDFFO_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1AFC44B0)
#define LHAHCPLOAOB_BICPAFHDFFO_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x1AFC4650)
#define LHAHCPLOAOB_BICPAFHDFFO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1AFC46A0)
#define LHAHCPLOAOB_BICPAFHDFFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFC5860)

inline static constexpr unsigned int LHAHCPLOAOB_BICPAFHDFFO_TypeDefinitionIndex = 74240;

class LHAHCPLOAOB_BICPAFHDFFO : public ::System::Object
{
public:
	::IADMCKDCDHD* LHMEIDKECOK; // 0x10
	::System::Collections::Generic::List_1<::AHGIOPELDGJ>* AKFLPLAIJAC; // 0x18
	::System::Single JCNPBHNNIJB; // 0x20
	::System::Single ODKENGMNCLL; // 0x24
	::System::Int32 KHIFFFJDJDM; // 0x28
	::System::Int32 HMEFANLFAJE; // 0x2C
	::System::Int32 GEACJPCHAOA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHAHCPLOAOB_BICPAFHDFFO__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::Int32 FEDHEBDEOGI, ::System::Int32 JDCFPPMIJAM, ::System::Single CPLNEIGDIHF, ::IADMCKDCDHD* CBFNDHBOLAI, ::System::Collections::Generic::List_1<::AHGIOPELDGJ>* AKFLPLAIJAC, ::System::Int32 HMEFANLFAJE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Single, ::IADMCKDCDHD*, ::System::Collections::Generic::List_1<::AHGIOPELDGJ>*, ::System::Int32))((::PBYTE)hIl2Cpp + LHAHCPLOAOB_BICPAFHDFFO_KBMCCJFGBFI_OFFSET))(this, FEDHEBDEOGI, JDCFPPMIJAM, CPLNEIGDIHF, CBFNDHBOLAI, AKFLPLAIJAC, HMEFANLFAJE);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHAHCPLOAOB_BICPAFHDFFO_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LHAHCPLOAOB_BICPAFHDFFO_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean MHPACIPADJO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LHAHCPLOAOB_BICPAFHDFFO_MHPACIPADJO_OFFSET))(this);
	}
};
