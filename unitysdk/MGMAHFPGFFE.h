#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGBFNDMBPPF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MGMAHFPGFFE_CMMFHDFDFJG_OFFSET UNITYSDK_OFFSET(0x1E7A6970)
#define MGMAHFPGFFE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E7A6870)
#define MGMAHFPGFFE_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x1E7A6730)
#define MGMAHFPGFFE_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1E7A6C40)
#define MGMAHFPGFFE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E7A6960)
#define MGMAHFPGFFE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E7A6720)
#define MGMAHFPGFFE_PPKKDJFEAPD_OFFSET UNITYSDK_OFFSET(0x1E7A6450)
#define MGMAHFPGFFE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7A6440)

inline static constexpr unsigned int MGMAHFPGFFE_TypeDefinitionIndex = 17504;

class MGMAHFPGFFE : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* NIJCCMLOJGD; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* ANENKFGMLKM; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::EGBFNDMBPPF PCKGGOHFLAO; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 OCILPNBPPGP; // 0x3C
	::System::Int32 MKBOALJNGDB; // 0x40

	::System::Void _ctor(::EGBFNDMBPPF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EGBFNDMBPPF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MGMAHFPGFFE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* PPKKDJFEAPD()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGMAHFPGFFE_PPKKDJFEAPD_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MGMAHFPGFFE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGMAHFPGFFE_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGMAHFPGFFE_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MGMAHFPGFFE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CMMFHDFDFJG()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGMAHFPGFFE_CMMFHDFDFJG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGMAHFPGFFE_GCBPCEEKCKB_OFFSET))(this);
	}
};
