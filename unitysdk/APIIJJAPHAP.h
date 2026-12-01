#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENDALECDBKA.h"

#define APIIJJAPHAP_AMKBMAGNHOO_OFFSET UNITYSDK_OFFSET(0x1383A800)
#define APIIJJAPHAP_DMCEPNJFCDC_OFFSET UNITYSDK_OFFSET(0x1383A7E0)
#define APIIJJAPHAP_FJJPEKNKNNC_OFFSET UNITYSDK_OFFSET(0x1383A7F0)
#define APIIJJAPHAP_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1383A7D0)
#define APIIJJAPHAP__CTOR_OFFSET UNITYSDK_OFFSET(0x1383A7C0)

inline static constexpr unsigned int APIIJJAPHAP_TypeDefinitionIndex = 72086;

class APIIJJAPHAP : public ::ENDALECDBKA
{
public:
	::System::Int32 _KBCHHBCAOAD_k__BackingField; // 0x18
	::System::UInt32 _FIONPFIOECC_k__BackingField; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APIIJJAPHAP__CTOR_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APIIJJAPHAP_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DMCEPNJFCDC(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + APIIJJAPHAP_DMCEPNJFCDC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::UInt32 FJJPEKNKNNC()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + APIIJJAPHAP_FJJPEKNKNNC_OFFSET))(this);
	}

	::System::Void AMKBMAGNHOO(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + APIIJJAPHAP_AMKBMAGNHOO_OFFSET))(this, HNKPIJBBEMN);
	}
};
