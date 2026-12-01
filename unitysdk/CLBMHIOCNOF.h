#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KAGGDDMDMEE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define CLBMHIOCNOF_CPJHNPDNGFD_OFFSET UNITYSDK_OFFSET(0x1689DD70)
#define CLBMHIOCNOF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1689DB30)
#define CLBMHIOCNOF_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1689DE80)
#define CLBMHIOCNOF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1689DD60)
#define CLBMHIOCNOF_JEPCAOIJNHG_OFFSET UNITYSDK_OFFSET(0x1689DA20)
#define CLBMHIOCNOF_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x1689DC20)
#define CLBMHIOCNOF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1689DFC0)
#define CLBMHIOCNOF__CTOR_OFFSET UNITYSDK_OFFSET(0x1689DA10)

inline static constexpr unsigned int CLBMHIOCNOF_TypeDefinitionIndex = 12135;

class CLBMHIOCNOF : public ::System::Object
{
public:
	::System::String* OAHCLIKHCGB; // 0x10
	::KAGGDDMDMEE PCKGGOHFLAO; // 0x18
	::System::String* LFPJCJEEGIO; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 EPLOODLDANB; // 0x3C
	::System::Int32 MKBOALJNGDB; // 0x40

	::System::Void _ctor(::KAGGDDMDMEE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KAGGDDMDMEE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CLBMHIOCNOF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* JEPCAOIJNHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLBMHIOCNOF_JEPCAOIJNHG_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLBMHIOCNOF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLBMHIOCNOF_JONMICJOGHF_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CLBMHIOCNOF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* CPJHNPDNGFD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLBMHIOCNOF_CPJHNPDNGFD_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLBMHIOCNOF_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CLBMHIOCNOF_LHFANFEPJHL_OFFSET))(this);
	}
};
