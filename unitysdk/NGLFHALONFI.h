#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MFCFGKOCKHL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NGLFHALONFI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D905760)
#define NGLFHALONFI_GFEGBOJIPON_OFFSET UNITYSDK_OFFSET(0x1D905B20)
#define NGLFHALONFI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D905C60)
#define NGLFHALONFI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D905C70)
#define NGLFHALONFI_PGKNGCMENGB_OFFSET UNITYSDK_OFFSET(0x1D905850)
#define NGLFHALONFI__CTOR_OFFSET UNITYSDK_OFFSET(0x1D905750)

inline static constexpr unsigned int NGLFHALONFI_TypeDefinitionIndex = 9929;

class NGLFHALONFI : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* MNFNEAGKLHL; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::MFCFGKOCKHL PCKGGOHFLAO; // 0x20
	::System::Int32 CIGJCMHFFFE; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36

	::System::Void _ctor(::MFCFGKOCKHL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MFCFGKOCKHL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NGLFHALONFI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGLFHALONFI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* PGKNGCMENGB()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGLFHALONFI_PGKNGCMENGB_OFFSET))(this);
	}

	::System::Int32 GFEGBOJIPON()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGLFHALONFI_GFEGBOJIPON_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NGLFHALONFI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGLFHALONFI_LHFANFEPJHL_OFFSET))(this);
	}
};
