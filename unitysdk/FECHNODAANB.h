#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIMOIPLHGDD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FECHNODAANB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16DE4D10)
#define FECHNODAANB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16DE4AA0)
#define FECHNODAANB_LDOLDDMLEOF_OFFSET UNITYSDK_OFFSET(0x16DE4BD0)
#define FECHNODAANB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16DE4AB0)
#define FECHNODAANB_OFGOFHLGLFA_OFFSET UNITYSDK_OFFSET(0x16DE4AC0)
#define FECHNODAANB__CTOR_OFFSET UNITYSDK_OFFSET(0x16DE4A90)

inline static constexpr unsigned int FECHNODAANB_TypeDefinitionIndex = 12036;

class FECHNODAANB : public ::System::Object
{
public:
	::PIMOIPLHGDD PCKGGOHFLAO; // 0x10
	::System::String* BBGPMIGFJFD; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte FAENICJPIJI; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 KOLKIHNNOHD; // 0x34

	::System::Void _ctor(::PIMOIPLHGDD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PIMOIPLHGDD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FECHNODAANB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FECHNODAANB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FECHNODAANB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* OFGOFHLGLFA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FECHNODAANB_OFGOFHLGLFA_OFFSET))(this);
	}

	::System::Int32 LDOLDDMLEOF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FECHNODAANB_LDOLDDMLEOF_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FECHNODAANB_DJOBENINBLG_OFFSET))(this);
	}
};
