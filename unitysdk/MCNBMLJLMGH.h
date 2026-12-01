#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BIMAGBPCPJN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MCNBMLJLMGH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1807A130)
#define MCNBMLJLMGH_EDCKBCCCGIN_OFFSET UNITYSDK_OFFSET(0x1807A220)
#define MCNBMLJLMGH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1807A4F0)
#define MCNBMLJLMGH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1807A500)
#define MCNBMLJLMGH_NMHKIOIIDIL_OFFSET UNITYSDK_OFFSET(0x1807A510)
#define MCNBMLJLMGH__CTOR_OFFSET UNITYSDK_OFFSET(0x1807A120)

inline static constexpr unsigned int MCNBMLJLMGH_TypeDefinitionIndex = 12153;

class MCNBMLJLMGH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* BOEFGDIKBIE; // 0x10
	::BIMAGBPCPJN PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 IEACPBPLIBP; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x34
	::System::Byte FAENICJPIJI; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A

	::System::Void _ctor(::BIMAGBPCPJN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BIMAGBPCPJN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MCNBMLJLMGH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCNBMLJLMGH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* EDCKBCCCGIN()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCNBMLJLMGH_EDCKBCCCGIN_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MCNBMLJLMGH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MCNBMLJLMGH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 NMHKIOIIDIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MCNBMLJLMGH_NMHKIOIIDIL_OFFSET))(this);
	}
};
