#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DJHMAPJOENG.h"
#include "unitysdk/MBEJEDDNLOH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CJFIBNBBJBE_APMKCDDBJPM_OFFSET UNITYSDK_OFFSET(0x1528D890)
#define CJFIBNBBJBE_DDLCIININAG_OFFSET UNITYSDK_OFFSET(0x1528D440)
#define CJFIBNBBJBE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1528D340)
#define CJFIBNBBJBE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1528D430)
#define CJFIBNBBJBE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1528D880)
#define CJFIBNBBJBE_OEGBDBMPFPK_OFFSET UNITYSDK_OFFSET(0x1528D740)
#define CJFIBNBBJBE__CTOR_OFFSET UNITYSDK_OFFSET(0x1528D330)

inline static constexpr unsigned int CJFIBNBBJBE_TypeDefinitionIndex = 14602;

class CJFIBNBBJBE : public ::System::Object
{
public:
	::System::String* NCEJNOEAMEH; // 0x10
	::System::Collections::Generic::List_1<::MBEJEDDNLOH>* PMCFFMDOEHG; // 0x18
	::DJHMAPJOENG PCKGGOHFLAO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Byte FAENICJPIJI; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 PPNCKONHINH; // 0x3C

	::System::Void _ctor(::DJHMAPJOENG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DJHMAPJOENG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CJFIBNBBJBE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJFIBNBBJBE_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CJFIBNBBJBE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::MBEJEDDNLOH>* DDLCIININAG()
	{
		return ((::System::Collections::Generic::List_1<::MBEJEDDNLOH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJFIBNBBJBE_DDLCIININAG_OFFSET))(this);
	}

	::System::Int32 OEGBDBMPFPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJFIBNBBJBE_OEGBDBMPFPK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CJFIBNBBJBE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* APMKCDDBJPM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJFIBNBBJBE_APMKCDDBJPM_OFFSET))(this);
	}
};
