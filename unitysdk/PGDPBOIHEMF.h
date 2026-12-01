#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EBHPDIOOKPL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define PGDPBOIHEMF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1AB97AF0)
#define PGDPBOIHEMF_DPLBKEHOAPJ_OFFSET UNITYSDK_OFFSET(0x1AB979B0)
#define PGDPBOIHEMF_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1AB97740)
#define PGDPBOIHEMF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1AB97990)
#define PGDPBOIHEMF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1AB979A0)
#define PGDPBOIHEMF_PGDLNAFLDNH_OFFSET UNITYSDK_OFFSET(0x1AB97880)
#define PGDPBOIHEMF__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB97730)

inline static constexpr unsigned int PGDPBOIHEMF_TypeDefinitionIndex = 14083;

class PGDPBOIHEMF : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::EBHPDIOOKPL PCKGGOHFLAO; // 0x18
	::System::String* OKNCEKAONGL; // 0x28
	::System::Int32 HADIMMDOBIK; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x34
	::System::Byte FAENICJPIJI; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A

	::System::Void _ctor(::EBHPDIOOKPL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EBHPDIOOKPL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PGDPBOIHEMF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PGDPBOIHEMF_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* PGDLNAFLDNH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGDPBOIHEMF_PGDLNAFLDNH_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PGDPBOIHEMF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PGDPBOIHEMF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 DPLBKEHOAPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PGDPBOIHEMF_DPLBKEHOAPJ_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGDPBOIHEMF_DJOBENINBLG_OFFSET))(this);
	}
};
