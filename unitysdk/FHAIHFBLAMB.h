#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JKNABNPHKEI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FHAIHFBLAMB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x168BC2B0)
#define FHAIHFBLAMB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x168BC4C0)
#define FHAIHFBLAMB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x168BC4B0)
#define FHAIHFBLAMB_MMLIFOGEIHM_OFFSET UNITYSDK_OFFSET(0x168BC4D0)
#define FHAIHFBLAMB_PNHIIJFKOKD_OFFSET UNITYSDK_OFFSET(0x168BC3A0)
#define FHAIHFBLAMB__CTOR_OFFSET UNITYSDK_OFFSET(0x168BC2A0)

inline static constexpr unsigned int FHAIHFBLAMB_TypeDefinitionIndex = 15428;

class FHAIHFBLAMB : public ::System::Object
{
public:
	::System::String* KENLCCLGHMD; // 0x10
	::System::String* HPMPAPKLELI; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::JKNABNPHKEI PCKGGOHFLAO; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A

	::System::Void _ctor(::JKNABNPHKEI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JKNABNPHKEI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FHAIHFBLAMB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHAIHFBLAMB_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* PNHIIJFKOKD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHAIHFBLAMB_PNHIIJFKOKD_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FHAIHFBLAMB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FHAIHFBLAMB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* MMLIFOGEIHM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHAIHFBLAMB_MMLIFOGEIHM_OFFSET))(this);
	}
};
