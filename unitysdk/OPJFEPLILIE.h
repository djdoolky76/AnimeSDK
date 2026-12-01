#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CJEEJPPFELE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define OPJFEPLILIE_ACGJJKEKAGH_OFFSET UNITYSDK_OFFSET(0x1809CBA0)
#define OPJFEPLILIE_DBLNNGBMLNJ_OFFSET UNITYSDK_OFFSET(0x1809CCE0)
#define OPJFEPLILIE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1809CF50)
#define OPJFEPLILIE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1809CF40)
#define OPJFEPLILIE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1809CE20)
#define OPJFEPLILIE_OEOKILIDKHA_OFFSET UNITYSDK_OFFSET(0x1809CE30)
#define OPJFEPLILIE__CTOR_OFFSET UNITYSDK_OFFSET(0x1809CB90)

inline static constexpr unsigned int OPJFEPLILIE_TypeDefinitionIndex = 11278;

class OPJFEPLILIE : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* PGFBPLJHDLJ; // 0x18
	::CJEEJPPFELE PCKGGOHFLAO; // 0x20
	::System::Int32 ENFHKFHNFIN; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 EPDENBADKEG; // 0x38

	::System::Void _ctor(::CJEEJPPFELE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CJEEJPPFELE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OPJFEPLILIE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 ACGJJKEKAGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPJFEPLILIE_ACGJJKEKAGH_OFFSET))(this);
	}

	::System::Int32 DBLNNGBMLNJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPJFEPLILIE_DBLNNGBMLNJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OPJFEPLILIE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* OEOKILIDKHA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPJFEPLILIE_OEOKILIDKHA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OPJFEPLILIE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPJFEPLILIE_DJOBENINBLG_OFFSET))(this);
	}
};
