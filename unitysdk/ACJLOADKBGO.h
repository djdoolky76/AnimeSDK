#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BFLKIIHEDAF.h"
#include "unitysdk/BKGHONPGGHA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ACJLOADKBGO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16B06930)
#define ACJLOADKBGO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16B06650)
#define ACJLOADKBGO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16B06A20)
#define ACJLOADKBGO_LLANHKMNBDK_OFFSET UNITYSDK_OFFSET(0x16B06A30)
#define ACJLOADKBGO_PJIEKBCGPKJ_OFFSET UNITYSDK_OFFSET(0x16B06660)
#define ACJLOADKBGO__CTOR_OFFSET UNITYSDK_OFFSET(0x16B06640)

inline static constexpr unsigned int ACJLOADKBGO_TypeDefinitionIndex = 13687;

class ACJLOADKBGO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::BFLKIIHEDAF>* GFFFIAEONOB; // 0x10
	::System::String* LPEFGIKBPDK; // 0x18
	::BKGHONPGGHA PCKGGOHFLAO; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* GPHFNCKGDIM; // 0x30
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::Byte FAENICJPIJI; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 KHEKFMFIJGO; // 0x44

	::System::Void _ctor(::BKGHONPGGHA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BKGHONPGGHA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ACJLOADKBGO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ACJLOADKBGO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* PJIEKBCGPKJ()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACJLOADKBGO_PJIEKBCGPKJ_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACJLOADKBGO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ACJLOADKBGO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::BFLKIIHEDAF>* LLANHKMNBDK()
	{
		return ((::System::Collections::Generic::List_1<::BFLKIIHEDAF>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACJLOADKBGO_LLANHKMNBDK_OFFSET))(this);
	}
};
