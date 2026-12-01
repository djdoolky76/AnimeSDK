#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OFEMIDEOFBO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define CCHFAMIADKO_BAMNIADNCEH_OFFSET UNITYSDK_OFFSET(0x16CEA500)
#define CCHFAMIADKO_DDDBLDBLMPJ_OFFSET UNITYSDK_OFFSET(0x16CE9F30)
#define CCHFAMIADKO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16CEA070)
#define CCHFAMIADKO_FBKPPPPOEEF_OFFSET UNITYSDK_OFFSET(0x16CEA2A0)
#define CCHFAMIADKO_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16CE9DF0)
#define CCHFAMIADKO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16CEA4F0)
#define CCHFAMIADKO_JEPCAOIJNHG_OFFSET UNITYSDK_OFFSET(0x16CEA3E0)
#define CCHFAMIADKO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16CEA640)
#define CCHFAMIADKO_PGBCEGKIMMN_OFFSET UNITYSDK_OFFSET(0x16CEA160)
#define CCHFAMIADKO__CTOR_OFFSET UNITYSDK_OFFSET(0x16CE9DE0)

inline static constexpr unsigned int CCHFAMIADKO_TypeDefinitionIndex = 9275;

class CCHFAMIADKO : public ::System::Object
{
public:
	::OFEMIDEOFBO PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* LFPJCJEEGIO; // 0x28
	::System::Int32 JFJJJHJEEFB; // 0x30
	::System::Int32 GIHAIIJHFJM; // 0x34
	::System::Int32 DKLDDGNMEPE; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Byte FAENICJPIJI; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x40
	::System::Int32 ONAPLIFDKCF; // 0x44

	::System::Void _ctor(::OFEMIDEOFBO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OFEMIDEOFBO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CCHFAMIADKO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHFAMIADKO_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 DDDBLDBLMPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHFAMIADKO_DDDBLDBLMPJ_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHFAMIADKO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 PGBCEGKIMMN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHFAMIADKO_PGBCEGKIMMN_OFFSET))(this);
	}

	::System::Int32 FBKPPPPOEEF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHFAMIADKO_FBKPPPPOEEF_OFFSET))(this);
	}

	::System::String* JEPCAOIJNHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHFAMIADKO_JEPCAOIJNHG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CCHFAMIADKO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 BAMNIADNCEH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHFAMIADKO_BAMNIADNCEH_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHFAMIADKO_LHFANFEPJHL_OFFSET))(this);
	}
};
