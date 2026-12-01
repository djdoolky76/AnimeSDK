#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOFNNIANEIG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ENAKHGNLAID_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x174F3760)
#define ENAKHGNLAID_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x174F3610)
#define ENAKHGNLAID_IKODCOLLAEC_OFFSET UNITYSDK_OFFSET(0x174F3620)
#define ENAKHGNLAID_LCEOPKJEGMN_OFFSET UNITYSDK_OFFSET(0x174F3850)
#define ENAKHGNLAID_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x174F3600)
#define ENAKHGNLAID_MLPCKPGKPPE_OFFSET UNITYSDK_OFFSET(0x174F3990)
#define ENAKHGNLAID__CTOR_OFFSET UNITYSDK_OFFSET(0x174F35F0)

inline static constexpr unsigned int ENAKHGNLAID_TypeDefinitionIndex = 18022;

class ENAKHGNLAID : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* MPCDKADBFKE; // 0x10
	::HOFNNIANEIG PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 MEKBCJFDLJO; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 EBJGDFONGFE; // 0x38

	::System::Void _ctor(::HOFNNIANEIG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HOFNNIANEIG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ENAKHGNLAID__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ENAKHGNLAID_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ENAKHGNLAID_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 IKODCOLLAEC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENAKHGNLAID_IKODCOLLAEC_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENAKHGNLAID_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 LCEOPKJEGMN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENAKHGNLAID_LCEOPKJEGMN_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* MLPCKPGKPPE()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENAKHGNLAID_MLPCKPGKPPE_OFFSET))(this);
	}
};
