#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMBKCJKLDAP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ILDLHOGNKJN_BNPJLLFLDKH_OFFSET UNITYSDK_OFFSET(0x16377160)
#define ILDLHOGNKJN_BOOPDLPCAON_OFFSET UNITYSDK_OFFSET(0x16377280)
#define ILDLHOGNKJN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16377070)
#define ILDLHOGNKJN_EINHPFJMCOC_OFFSET UNITYSDK_OFFSET(0x16377550)
#define ILDLHOGNKJN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16377660)
#define ILDLHOGNKJN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16377270)
#define ILDLHOGNKJN__CTOR_OFFSET UNITYSDK_OFFSET(0x16377060)

inline static constexpr unsigned int ILDLHOGNKJN_TypeDefinitionIndex = 15561;

class ILDLHOGNKJN : public ::System::Object
{
public:
	::System::String* IGMCFNIELBE; // 0x10
	::HMBKCJKLDAP PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* CBHIAAKBKEA; // 0x30
	::System::String* DJIALGEDDNG; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x41
	::System::Byte FAENICJPIJI; // 0x42

	::System::Void _ctor(::HMBKCJKLDAP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HMBKCJKLDAP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ILDLHOGNKJN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILDLHOGNKJN_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* BNPJLLFLDKH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILDLHOGNKJN_BNPJLLFLDKH_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ILDLHOGNKJN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* BOOPDLPCAON()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILDLHOGNKJN_BOOPDLPCAON_OFFSET))(this);
	}

	::System::String* EINHPFJMCOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILDLHOGNKJN_EINHPFJMCOC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ILDLHOGNKJN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
