#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class JAPMCIHDCHB;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
template <typename T> class OFFOKECEPFF_1;
template <typename T> class PLAHMKIMBOO_1;

#define AJHMOJHCIGJ_EGPJEIPCIND_OFFSET UNITYSDK_OFFSET(0x179BA600)
#define AJHMOJHCIGJ_GJPNPPHBFCH_OFFSET UNITYSDK_OFFSET(0x179BB260)
#define AJHMOJHCIGJ_HAPJEIGGKKE_OFFSET UNITYSDK_OFFSET(0x179BAF90)
#define AJHMOJHCIGJ_JHEBFPLEODC_OFFSET UNITYSDK_OFFSET(0x179BB160)
#define AJHMOJHCIGJ_KDBMJLJAIKM_OFFSET UNITYSDK_OFFSET(0x179BAAB0)
#define AJHMOJHCIGJ_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x179BA380)
#define AJHMOJHCIGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x179BA5F0)

inline static constexpr unsigned int AJHMOJHCIGJ_TypeDefinitionIndex = 53789;

class AJHMOJHCIGJ : public ::NDJMLGEEHAC
{
public:
	::JAPMCIHDCHB* PHHDCIKMJBO; // 0x88
	::OFFOKECEPFF_1<::System::Int32>* DKAPIDHMENN; // 0x90
	::PLAHMKIMBOO_1<::System::Int32>* FDCLPGMEPKB; // 0x98
	::PLAHMKIMBOO_1<::System::Int32>* HOMBELPNODI; // 0xA0
	::OFFOKECEPFF_1<::System::Int32>* IPKKBDEAEAJ; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJHMOJHCIGJ__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJHMOJHCIGJ_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* EGPJEIPCIND()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJHMOJHCIGJ_EGPJEIPCIND_OFFSET))(this);
	}

	::System::Void KDBMJLJAIKM(::System::Int32 KPFBPGNIIFP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AJHMOJHCIGJ_KDBMJLJAIKM_OFFSET))(this, KPFBPGNIIFP);
	}

	::System::Int32 HAPJEIGGKKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJHMOJHCIGJ_HAPJEIGGKKE_OFFSET))(this);
	}

	::System::Int32 JHEBFPLEODC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJHMOJHCIGJ_JHEBFPLEODC_OFFSET))(this);
	}

	::System::Boolean GJPNPPHBFCH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AJHMOJHCIGJ_GJPNPPHBFCH_OFFSET))(this);
	}
};
