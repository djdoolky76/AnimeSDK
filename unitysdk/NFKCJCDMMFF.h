#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DILMHJJBCLP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define NFKCJCDMMFF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D53E840)
#define NFKCJCDMMFF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D53E5B0)
#define NFKCJCDMMFF_JFLLHGNAOPG_OFFSET UNITYSDK_OFFSET(0x1D53E5C0)
#define NFKCJCDMMFF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D53E320)
#define NFKCJCDMMFF_NIEILCIMDDA_OFFSET UNITYSDK_OFFSET(0x1D53E700)
#define NFKCJCDMMFF_OEDHLNLMOED_OFFSET UNITYSDK_OFFSET(0x1D53E470)
#define NFKCJCDMMFF_OOCEEKEMOJE_OFFSET UNITYSDK_OFFSET(0x1D53E330)
#define NFKCJCDMMFF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D53E310)

inline static constexpr unsigned int NFKCJCDMMFF_TypeDefinitionIndex = 9914;

class NFKCJCDMMFF : public ::System::Object
{
public:
	::DILMHJJBCLP PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 NBAHJKBBBJP; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte FAENICJPIJI; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 KFJFGPHHMAP; // 0x30
	::System::Int32 IGPECBPMJFH; // 0x34
	::System::Int32 LOJJFFIAKNJ; // 0x38
	::System::Int32 IDMOPBPOENG; // 0x3C
	::System::Int32 OHJMCJAFHDE; // 0x40

	::System::Void _ctor(::DILMHJJBCLP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DILMHJJBCLP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NFKCJCDMMFF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NFKCJCDMMFF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 OOCEEKEMOJE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFKCJCDMMFF_OOCEEKEMOJE_OFFSET))(this);
	}

	::System::Int32 OEDHLNLMOED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFKCJCDMMFF_OEDHLNLMOED_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NFKCJCDMMFF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 JFLLHGNAOPG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFKCJCDMMFF_JFLLHGNAOPG_OFFSET))(this);
	}

	::System::Int32 NIEILCIMDDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFKCJCDMMFF_NIEILCIMDDA_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFKCJCDMMFF_DJOBENINBLG_OFFSET))(this);
	}
};
