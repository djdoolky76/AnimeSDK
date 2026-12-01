#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDMDDCMEDEL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IPFOKOEPCEC_DAMNNBDKCGE_OFFSET UNITYSDK_OFFSET(0x141DF4D0)
#define IPFOKOEPCEC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x141DF3E0)
#define IPFOKOEPCEC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x141DF100)
#define IPFOKOEPCEC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x141DF0F0)
#define IPFOKOEPCEC_MOEGAGKJLME_OFFSET UNITYSDK_OFFSET(0x141DF110)
#define IPFOKOEPCEC__CTOR_OFFSET UNITYSDK_OFFSET(0x141DF0E0)

inline static constexpr unsigned int IPFOKOEPCEC_TypeDefinitionIndex = 14123;

class IPFOKOEPCEC : public ::System::Object
{
public:
	::System::String* PHENAAOBCGN; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* BCLGNGDPBPM; // 0x18
	::System::String* DFMNMBJJLEL; // 0x20
	::NDMDDCMEDEL PCKGGOHFLAO; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::Collections::Generic::List_1<::System::String*>* NLHCGCEEMAF; // 0x40
	::System::Int32 GHGFODJCIAD; // 0x48
	::System::Int32 NMFCPBONPDF; // 0x4C
	::System::Byte FAENICJPIJI; // 0x50
	::System::Boolean NDMLBDBLDNA; // 0x51
	::System::Byte IBBLKMJBGBE; // 0x52
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x53
	::System::Int32 FGHMPIMNJKD; // 0x54

	::System::Void _ctor(::NDMDDCMEDEL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NDMDDCMEDEL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IPFOKOEPCEC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IPFOKOEPCEC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IPFOKOEPCEC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* MOEGAGKJLME()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPFOKOEPCEC_MOEGAGKJLME_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPFOKOEPCEC_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* DAMNNBDKCGE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPFOKOEPCEC_DAMNNBDKCGE_OFFSET))(this);
	}
};
