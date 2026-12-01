#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENOBOGGDGMD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JIKMCODMMBO_AIJFDNNGFPB_OFFSET UNITYSDK_OFFSET(0x1890CC60)
#define JIKMCODMMBO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1890CB70)
#define JIKMCODMMBO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1890CF30)
#define JIKMCODMMBO_LEFEBCLKNNO_OFFSET UNITYSDK_OFFSET(0x1890CF40)
#define JIKMCODMMBO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1890CB60)
#define JIKMCODMMBO__CTOR_OFFSET UNITYSDK_OFFSET(0x1890CB50)

inline static constexpr unsigned int JIKMCODMMBO_TypeDefinitionIndex = 11146;

class JIKMCODMMBO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::ENOBOGGDGMD PCKGGOHFLAO; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* JCEODECBPOO; // 0x28
	::System::Byte KPBGKIKMIKC; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 DHPHFKPINHP; // 0x34

	::System::Void _ctor(::ENOBOGGDGMD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ENOBOGGDGMD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JIKMCODMMBO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKMCODMMBO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKMCODMMBO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* AIJFDNNGFPB()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKMCODMMBO_AIJFDNNGFPB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JIKMCODMMBO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 LEFEBCLKNNO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKMCODMMBO_LEFEBCLKNNO_OFFSET))(this);
	}
};
