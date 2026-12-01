#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPOHBLCMJJP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FLOHHDIONAN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x152B0260)
#define FLOHHDIONAN_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x152B0730)
#define FLOHHDIONAN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x152B0490)
#define FLOHHDIONAN_JPDDLCJENPO_OFFSET UNITYSDK_OFFSET(0x152B0350)
#define FLOHHDIONAN_LDFGDFHLJLD_OFFSET UNITYSDK_OFFSET(0x152B05F0)
#define FLOHHDIONAN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x152B04A0)
#define FLOHHDIONAN_MDIPDABNDGG_OFFSET UNITYSDK_OFFSET(0x152B04B0)
#define FLOHHDIONAN__CTOR_OFFSET UNITYSDK_OFFSET(0x152B0250)

inline static constexpr unsigned int FLOHHDIONAN_TypeDefinitionIndex = 13971;

class FLOHHDIONAN : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::PPOHBLCMJJP PCKGGOHFLAO; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* EELIEDJHFOC; // 0x28
	::System::String* HDECMGGMGCM; // 0x30
	::System::String* JELAPJJPAAI; // 0x38
	::System::Collections::Generic::List_1<::System::Int32>* NKPHOPEPDNB; // 0x40
	::System::String* MFPOEEIJABB; // 0x48
	::System::Int32 DLACOLFOBPA; // 0x50
	::System::Int32 FCBFFEJAHOP; // 0x54
	::System::Int32 CNIEAIEKCLP; // 0x58
	::System::Int32 MKBOALJNGDB; // 0x5C
	::System::Int32 KMNBCBJLBLN; // 0x60
	::System::Int32 PBAMHMHNLLD; // 0x64
	::System::Int32 GOINDBBHHEE; // 0x68
	::System::Byte FAENICJPIJI; // 0x6C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x6D
	::System::Byte IBBLKMJBGBE; // 0x6E
	::System::Byte NALJFKDIGOE; // 0x6F
	::System::Int32 AIPEJBNBIGP; // 0x70
	::System::Int32 DCNIHOBHJOA; // 0x74
	::System::Int32 OHDNAEMOPFK; // 0x78

	::System::Void _ctor(::PPOHBLCMJJP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PPOHBLCMJJP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FLOHHDIONAN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOHHDIONAN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 JPDDLCJENPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOHHDIONAN_JPDDLCJENPO_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FLOHHDIONAN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOHHDIONAN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 MDIPDABNDGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOHHDIONAN_MDIPDABNDGG_OFFSET))(this);
	}

	::System::Int32 LDFGDFHLJLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOHHDIONAN_LDFGDFHLJLD_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOHHDIONAN_GCBPCEEKCKB_OFFSET))(this);
	}
};
