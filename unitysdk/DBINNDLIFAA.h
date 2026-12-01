#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LACGJDCONOF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DBINNDLIFAA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16CF5CE0)
#define DBINNDLIFAA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16CF6300)
#define DBINNDLIFAA_LDOLDDMLEOF_OFFSET UNITYSDK_OFFSET(0x16CF5DD0)
#define DBINNDLIFAA_LGMOMPOCIGH_OFFSET UNITYSDK_OFFSET(0x16CF61F0)
#define DBINNDLIFAA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16CF60A0)
#define DBINNDLIFAA_LKPKJCJHEIL_OFFSET UNITYSDK_OFFSET(0x16CF60B0)
#define DBINNDLIFAA__CTOR_OFFSET UNITYSDK_OFFSET(0x16CF5CD0)

inline static constexpr unsigned int DBINNDLIFAA_TypeDefinitionIndex = 12502;

class DBINNDLIFAA : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::LACGJDCONOF PCKGGOHFLAO; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* KOLKIHNNOHD; // 0x28
	::System::String* MNFNPCKPPJE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 PBKOLLIKKGG; // 0x3C
	::System::Int32 MKBOALJNGDB; // 0x40

	::System::Void _ctor(::LACGJDCONOF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LACGJDCONOF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DBINNDLIFAA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBINNDLIFAA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* LDOLDDMLEOF()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBINNDLIFAA_LDOLDDMLEOF_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBINNDLIFAA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 LKPKJCJHEIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBINNDLIFAA_LKPKJCJHEIL_OFFSET))(this);
	}

	::System::String* LGMOMPOCIGH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBINNDLIFAA_LGMOMPOCIGH_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DBINNDLIFAA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
