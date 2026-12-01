#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EAOIOIEDCKP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EEIDHIAMMJI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16B3DE70)
#define EEIDHIAMMJI_GIGBMIJHKMB_OFFSET UNITYSDK_OFFSET(0x16B3DF60)
#define EEIDHIAMMJI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16B3E1C0)
#define EEIDHIAMMJI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16B3E1B0)
#define EEIDHIAMMJI_PBNPLFEJCAC_OFFSET UNITYSDK_OFFSET(0x16B3E070)
#define EEIDHIAMMJI__CTOR_OFFSET UNITYSDK_OFFSET(0x16B3DE60)

inline static constexpr unsigned int EEIDHIAMMJI_TypeDefinitionIndex = 14460;

class EEIDHIAMMJI : public ::System::Object
{
public:
	::EAOIOIEDCKP PCKGGOHFLAO; // 0x10
	::System::String* JBOBFGJDNNP; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 AIPKHJIFMFF; // 0x34

	::System::Void _ctor(::EAOIOIEDCKP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EAOIOIEDCKP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EEIDHIAMMJI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEIDHIAMMJI_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* GIGBMIJHKMB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEIDHIAMMJI_GIGBMIJHKMB_OFFSET))(this);
	}

	::System::Int32 PBNPLFEJCAC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EEIDHIAMMJI_PBNPLFEJCAC_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EEIDHIAMMJI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EEIDHIAMMJI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
