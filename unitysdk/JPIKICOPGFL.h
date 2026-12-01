#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LHNJCNOIEAG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JPIKICOPGFL_ABCEFMCMKGB_OFFSET UNITYSDK_OFFSET(0x1695E910)
#define JPIKICOPGFL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1695E480)
#define JPIKICOPGFL_DPCNHOEHALO_OFFSET UNITYSDK_OFFSET(0x1695E7D0)
#define JPIKICOPGFL_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1695E680)
#define JPIKICOPGFL_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x1695E570)
#define JPIKICOPGFL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1695E7C0)
#define JPIKICOPGFL_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x1695E340)
#define JPIKICOPGFL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1695E220)
#define JPIKICOPGFL_MOFJHAGMHPI_OFFSET UNITYSDK_OFFSET(0x1695E230)
#define JPIKICOPGFL__CTOR_OFFSET UNITYSDK_OFFSET(0x1695E210)

inline static constexpr unsigned int JPIKICOPGFL_TypeDefinitionIndex = 10774;

class JPIKICOPGFL : public ::System::Object
{
public:
	::LHNJCNOIEAG PCKGGOHFLAO; // 0x10
	::System::String* LJMEIHJKJJO; // 0x20
	::System::String* MNDGIGDPHFO; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::String* HCGGKAJNPMP; // 0x38
	::System::Int32 POPECLEBNFP; // 0x40
	::System::Byte FAENICJPIJI; // 0x44
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x45
	::System::Byte IBBLKMJBGBE; // 0x46
	::System::Byte _padding0[0x1];
	::System::Int32 EPLOODLDANB; // 0x48
	::System::Int32 MKBOALJNGDB; // 0x4C

	::System::Void _ctor(::LHNJCNOIEAG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LHNJCNOIEAG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JPIKICOPGFL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JPIKICOPGFL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* MOFJHAGMHPI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPIKICOPGFL_MOFJHAGMHPI_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPIKICOPGFL_JONMICJOGHF_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPIKICOPGFL_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPIKICOPGFL_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPIKICOPGFL_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JPIKICOPGFL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DPCNHOEHALO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPIKICOPGFL_DPCNHOEHALO_OFFSET))(this);
	}

	::System::String* ABCEFMCMKGB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPIKICOPGFL_ABCEFMCMKGB_OFFSET))(this);
	}
};
