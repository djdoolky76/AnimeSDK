#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNHBPNCECJG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define LDJEPPPPJDC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18D66DF0)
#define LDJEPPPPJDC_EHPGLNOLLGG_OFFSET UNITYSDK_OFFSET(0x18D66CD0)
#define LDJEPPPPJDC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18D66DE0)
#define LDJEPPPPJDC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18D67020)
#define LDJEPPPPJDC_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x18D66EE0)
#define LDJEPPPPJDC__CTOR_OFFSET UNITYSDK_OFFSET(0x18D66CC0)

inline static constexpr unsigned int LDJEPPPPJDC_TypeDefinitionIndex = 10697;

class LDJEPPPPJDC : public ::System::Object
{
public:
	::CNHBPNCECJG PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* EMLILFBLECK; // 0x28
	::System::Int32 AOMIAOLIHLK; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x38

	::System::Void _ctor(::CNHBPNCECJG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CNHBPNCECJG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LDJEPPPPJDC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* EHPGLNOLLGG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJEPPPPJDC_EHPGLNOLLGG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LDJEPPPPJDC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJEPPPPJDC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJEPPPPJDC_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJEPPPPJDC_LHFANFEPJHL_OFFSET))(this);
	}
};
