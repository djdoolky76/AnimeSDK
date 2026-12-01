#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDKNLEPHHFO.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MFLKIGNEMAE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1497D260)
#define MFLKIGNEMAE_EAPEFBLBOBF_OFFSET UNITYSDK_OFFSET(0x1497D110)
#define MFLKIGNEMAE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1497D760)
#define MFLKIGNEMAE_HHLMGIBEMAE_OFFSET UNITYSDK_OFFSET(0x1497D350)
#define MFLKIGNEMAE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1497D770)
#define MFLKIGNEMAE_MDKDKIEPIHP_OFFSET UNITYSDK_OFFSET(0x1497D490)
#define MFLKIGNEMAE_NMDEBFEOAGA_OFFSET UNITYSDK_OFFSET(0x1497CFB0)
#define MFLKIGNEMAE__CTOR_OFFSET UNITYSDK_OFFSET(0x1497CFA0)

inline static constexpr unsigned int MFLKIGNEMAE_TypeDefinitionIndex = 17985;

class MFLKIGNEMAE : public ::System::Object
{
public:
	::CDKNLEPHHFO PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* DJJILEBAADM; // 0x28
	::Foundation::AssetPath CNIIKPPIOOM; // 0x30
	::System::UInt64 HCHALFCAPDH; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x48
	::System::Byte FAENICJPIJI; // 0x49
	::System::Byte IBBLKMJBGBE; // 0x4A
	::System::Byte _padding0[0x1];
	::System::Int32 KGJICLOMPMB; // 0x4C

	::System::Void _ctor(::CDKNLEPHHFO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CDKNLEPHHFO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MFLKIGNEMAE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::Foundation::AssetPath NMDEBFEOAGA()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + MFLKIGNEMAE_NMDEBFEOAGA_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFLKIGNEMAE_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 HHLMGIBEMAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFLKIGNEMAE_HHLMGIBEMAE_OFFSET))(this);
	}

	::System::UInt64 EAPEFBLBOBF()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MFLKIGNEMAE_EAPEFBLBOBF_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* MDKDKIEPIHP()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFLKIGNEMAE_MDKDKIEPIHP_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MFLKIGNEMAE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MFLKIGNEMAE_LHFANFEPJHL_OFFSET))(this);
	}
};
