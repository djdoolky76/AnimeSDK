#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AEBEDCBPHFA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define IGANLGIKHFH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x14555BE0)
#define IGANLGIKHFH_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x14555CE0)
#define IGANLGIKHFH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x14555CD0)
#define IGANLGIKHFH_IIGCPJHMKLB_OFFSET UNITYSDK_OFFSET(0x14555960)
#define IGANLGIKHFH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x14555E20)
#define IGANLGIKHFH_LPJKOJJCLGD_OFFSET UNITYSDK_OFFSET(0x14555850)
#define IGANLGIKHFH_OEPEEPHBDFO_OFFSET UNITYSDK_OFFSET(0x14555710)
#define IGANLGIKHFH_OIFOCOCEEFN_OFFSET UNITYSDK_OFFSET(0x14555AA0)
#define IGANLGIKHFH__CTOR_OFFSET UNITYSDK_OFFSET(0x14555700)

inline static constexpr unsigned int IGANLGIKHFH_TypeDefinitionIndex = 16963;

class IGANLGIKHFH : public ::System::Object
{
public:
	::AEBEDCBPHFA PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* OOLPOLLCBJB; // 0x28
	::System::String* LCCGPDOLBGN; // 0x30
	::System::Int32 MHIKJKNJGEB; // 0x38
	::System::Int32 JLKJGDMOMDF; // 0x3C
	::System::Int32 BBFODLLCDJB; // 0x40
	::System::Int32 FPJGKLJDBFE; // 0x44
	::System::Byte NALJFKDIGOE; // 0x48
	::System::Byte FAENICJPIJI; // 0x49
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4A
	::System::Byte IBBLKMJBGBE; // 0x4B
	::System::Int32 ALOCMJLLMMC; // 0x4C
	::System::Int32 MKBOALJNGDB; // 0x50
	::System::Int32 DBGDEIMPGAB; // 0x54

	::System::Void _ctor(::AEBEDCBPHFA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AEBEDCBPHFA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IGANLGIKHFH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 OEPEEPHBDFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGANLGIKHFH_OEPEEPHBDFO_OFFSET))(this);
	}

	::System::String* LPJKOJJCLGD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGANLGIKHFH_LPJKOJJCLGD_OFFSET))(this);
	}

	::System::Int32 IIGCPJHMKLB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGANLGIKHFH_IIGCPJHMKLB_OFFSET))(this);
	}

	::System::Int32 OIFOCOCEEFN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGANLGIKHFH_OIFOCOCEEFN_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGANLGIKHFH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IGANLGIKHFH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGANLGIKHFH_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IGANLGIKHFH_LHFANFEPJHL_OFFSET))(this);
	}
};
