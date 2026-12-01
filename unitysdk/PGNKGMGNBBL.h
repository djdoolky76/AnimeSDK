#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAKKHPHLGBC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define PGNKGMGNBBL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1BBA1F50)
#define PGNKGMGNBBL_EGGELCEGLOG_OFFSET UNITYSDK_OFFSET(0x1BBA22B0)
#define PGNKGMGNBBL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1BBA2190)
#define PGNKGMGNBBL_JIPOAHOAAOL_OFFSET UNITYSDK_OFFSET(0x1BBA2050)
#define PGNKGMGNBBL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1BBA2040)
#define PGNKGMGNBBL_MAKEEJIANOB_OFFSET UNITYSDK_OFFSET(0x1BBA21A0)
#define PGNKGMGNBBL__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB93A90)

inline static constexpr unsigned int PGNKGMGNBBL_TypeDefinitionIndex = 12590;

class PGNKGMGNBBL : public ::System::Object
{
public:
	::System::String* AIMAAAIFNFK; // 0x10
	::System::String* FEJFNEOOOJC; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::HAKKHPHLGBC PCKGGOHFLAO; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 DGAFPMOAEOO; // 0x3C

	::System::Void _ctor(::HAKKHPHLGBC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HAKKHPHLGBC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PGNKGMGNBBL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNKGMGNBBL_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNKGMGNBBL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 JIPOAHOAAOL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNKGMGNBBL_JIPOAHOAAOL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PGNKGMGNBBL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* MAKEEJIANOB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNKGMGNBBL_MAKEEJIANOB_OFFSET))(this);
	}

	::System::String* EGGELCEGLOG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNKGMGNBBL_EGGELCEGLOG_OFFSET))(this);
	}
};
