#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KDHKCICNBCF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define HGJFONHKOEN_ABBAHOPNAFC_OFFSET UNITYSDK_OFFSET(0x188F8980)
#define HGJFONHKOEN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x188F8BD0)
#define HGJFONHKOEN_DPAENHAKAMP_OFFSET UNITYSDK_OFFSET(0x188F8DF0)
#define HGJFONHKOEN_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x188F8A90)
#define HGJFONHKOEN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x188F8CC0)
#define HGJFONHKOEN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x188F8DE0)
#define HGJFONHKOEN_NOPGCMBOHOG_OFFSET UNITYSDK_OFFSET(0x188F8CD0)
#define HGJFONHKOEN__CTOR_OFFSET UNITYSDK_OFFSET(0x188F8970)

inline static constexpr unsigned int HGJFONHKOEN_TypeDefinitionIndex = 17034;

class HGJFONHKOEN : public ::System::Object
{
public:
	::System::String* BLNKPIOIIFM; // 0x10
	::System::String* ANJPPODHJDD; // 0x18
	::KDHKCICNBCF PCKGGOHFLAO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x3C
	::System::Int32 OBPHFAEAAEB; // 0x40

	::System::Void _ctor(::KDHKCICNBCF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KDHKCICNBCF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HGJFONHKOEN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* ABBAHOPNAFC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGJFONHKOEN_ABBAHOPNAFC_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGJFONHKOEN_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGJFONHKOEN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HGJFONHKOEN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* NOPGCMBOHOG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGJFONHKOEN_NOPGCMBOHOG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HGJFONHKOEN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 DPAENHAKAMP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGJFONHKOEN_DPAENHAKAMP_OFFSET))(this);
	}
};
