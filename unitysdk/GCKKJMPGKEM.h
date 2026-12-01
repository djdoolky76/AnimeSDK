#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APCLMMDLCOM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GCKKJMPGKEM_CFGFAIGECKE_OFFSET UNITYSDK_OFFSET(0x168C7850)
#define GCKKJMPGKEM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x168C7760)
#define GCKKJMPGKEM_FFPAGOLBHPN_OFFSET UNITYSDK_OFFSET(0x168C7B20)
#define GCKKJMPGKEM_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x168C73A0)
#define GCKKJMPGKEM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x168C75F0)
#define GCKKJMPGKEM_HOEMBFNEJLH_OFFSET UNITYSDK_OFFSET(0x168C7600)
#define GCKKJMPGKEM_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x168C74E0)
#define GCKKJMPGKEM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x168C7C80)
#define GCKKJMPGKEM__CTOR_OFFSET UNITYSDK_OFFSET(0x168C7390)

inline static constexpr unsigned int GCKKJMPGKEM_TypeDefinitionIndex = 9467;

class GCKKJMPGKEM : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* KAFAHOCMOMA; // 0x18
	::APCLMMDLCOM PCKGGOHFLAO; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* LEIBEINBOBL; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Boolean BBICIACDOPE; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A
	::System::Boolean HCKNOJADEMN; // 0x3B
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Byte NALJFKDIGOE; // 0x3D
	::System::Byte _padding0[0x2];
	::System::Int32 MKBOALJNGDB; // 0x40

	::System::Void _ctor(::APCLMMDLCOM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::APCLMMDLCOM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GCKKJMPGKEM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCKKJMPGKEM_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCKKJMPGKEM_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GCKKJMPGKEM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean HOEMBFNEJLH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GCKKJMPGKEM_HOEMBFNEJLH_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCKKJMPGKEM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CFGFAIGECKE()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCKKJMPGKEM_CFGFAIGECKE_OFFSET))(this);
	}

	::System::Boolean FFPAGOLBHPN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GCKKJMPGKEM_FFPAGOLBHPN_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GCKKJMPGKEM_LHFANFEPJHL_OFFSET))(this);
	}
};
