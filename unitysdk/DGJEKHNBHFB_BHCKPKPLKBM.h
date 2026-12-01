#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOHEPENPGIP.h"
#include "unitysdk/System/Object.h"

class ILCLMOFOGHP;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DGJEKHNBHFB_BHCKPKPLKBM_AJCDDKEDLFJ_OFFSET UNITYSDK_OFFSET(0x104396B0)
#define DGJEKHNBHFB_BHCKPKPLKBM_ENBKMPPOJDO_OFFSET UNITYSDK_OFFSET(0x10439A70)
#define DGJEKHNBHFB_BHCKPKPLKBM_FOCMDPAGJCO_OFFSET UNITYSDK_OFFSET(0x104395D0)
#define DGJEKHNBHFB_BHCKPKPLKBM_HNCLGLPKJNM_OFFSET UNITYSDK_OFFSET(0x10439B30)
#define DGJEKHNBHFB_BHCKPKPLKBM_ICOKAMNIPKI_OFFSET UNITYSDK_OFFSET(0x10439CB0)
#define DGJEKHNBHFB_BHCKPKPLKBM_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x104398D0)
#define DGJEKHNBHFB_BHCKPKPLKBM_NJCOIMEGLKM_OFFSET UNITYSDK_OFFSET(0x10439F50)
#define DGJEKHNBHFB_BHCKPKPLKBM__CTOR_OFFSET UNITYSDK_OFFSET(0x10439450)

inline static constexpr unsigned int DGJEKHNBHFB_BHCKPKPLKBM_TypeDefinitionIndex = 52219;

class DGJEKHNBHFB_BHCKPKPLKBM : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::KOHEPENPGIP>*>* ELBIPPOODCH; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::ILCLMOFOGHP*>*>* PMMIIGFPOEM; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::ILCLMOFOGHP*>*>* BIHABODLCPG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGJEKHNBHFB_BHCKPKPLKBM__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::ILCLMOFOGHP*>* FOCMDPAGJCO(::System::Int32 CHFGNCBBFPF)
	{
		return ((::System::Collections::Generic::List_1<::ILCLMOFOGHP*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DGJEKHNBHFB_BHCKPKPLKBM_FOCMDPAGJCO_OFFSET))(this, CHFGNCBBFPF);
	}

	::System::Void AJCDDKEDLFJ(::System::Int32 CHFGNCBBFPF, ::System::Int32 IMABEPIIOFM, ::ILCLMOFOGHP* AIMLPILNDHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::ILCLMOFOGHP*))((::PBYTE)hIl2Cpp + DGJEKHNBHFB_BHCKPKPLKBM_AJCDDKEDLFJ_OFFSET))(this, CHFGNCBBFPF, IMABEPIIOFM, AIMLPILNDHG);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGJEKHNBHFB_BHCKPKPLKBM_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void ENBKMPPOJDO(::System::Int32 CHFGNCBBFPF, ::System::Collections::Generic::List_1<::ILCLMOFOGHP*>* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::ILCLMOFOGHP*>*))((::PBYTE)hIl2Cpp + DGJEKHNBHFB_BHCKPKPLKBM_ENBKMPPOJDO_OFFSET))(this, CHFGNCBBFPF, EFLDMFCPIEJ);
	}

	::ILCLMOFOGHP* HNCLGLPKJNM(::System::Int32 CHFGNCBBFPF, ::System::Int32 IMABEPIIOFM)
	{
		return ((::ILCLMOFOGHP*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DGJEKHNBHFB_BHCKPKPLKBM_HNCLGLPKJNM_OFFSET))(this, CHFGNCBBFPF, IMABEPIIOFM);
	}

	::System::Void ICOKAMNIPKI(::System::Int32 CHFGNCBBFPF, ::System::Collections::Generic::List_1<::KOHEPENPGIP>* PDBHHKIMFBP, ::System::Boolean OMCEDJNHKDE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::KOHEPENPGIP>*, ::System::Boolean))((::PBYTE)hIl2Cpp + DGJEKHNBHFB_BHCKPKPLKBM_ICOKAMNIPKI_OFFSET))(this, CHFGNCBBFPF, PDBHHKIMFBP, OMCEDJNHKDE);
	}

	::System::Collections::Generic::List_1<::KOHEPENPGIP>* NJCOIMEGLKM(::System::Int32 CHFGNCBBFPF)
	{
		return ((::System::Collections::Generic::List_1<::KOHEPENPGIP>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DGJEKHNBHFB_BHCKPKPLKBM_NJCOIMEGLKM_OFFSET))(this, CHFGNCBBFPF);
	}
};
