#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCPPOOBPOIJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NFMPKMOBDBP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E7B10E0)
#define NFMPKMOBDBP_FBAJNGOADFL_OFFSET UNITYSDK_OFFSET(0x1E7B0CC0)
#define NFMPKMOBDBP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E7B10D0)
#define NFMPKMOBDBP_KCCANMEJMDK_OFFSET UNITYSDK_OFFSET(0x1E7B0E00)
#define NFMPKMOBDBP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E7B11D0)
#define NFMPKMOBDBP__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B0CB0)

inline static constexpr unsigned int NFMPKMOBDBP_TypeDefinitionIndex = 12733;

class NFMPKMOBDBP : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* CNMPOAINCCO; // 0x18
	::DCPPOOBPOIJ PCKGGOHFLAO; // 0x20
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 LLENOJHJCCB; // 0x34

	::System::Void _ctor(::DCPPOOBPOIJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DCPPOOBPOIJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NFMPKMOBDBP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 FBAJNGOADFL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFMPKMOBDBP_FBAJNGOADFL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* KCCANMEJMDK()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFMPKMOBDBP_KCCANMEJMDK_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NFMPKMOBDBP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFMPKMOBDBP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NFMPKMOBDBP_LHFANFEPJHL_OFFSET))(this);
	}
};
