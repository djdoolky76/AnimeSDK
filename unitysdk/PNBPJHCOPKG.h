#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKKFHDNCDGK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PNBPJHCOPKG_CEPFDELMIEO_OFFSET UNITYSDK_OFFSET(0x1E0E0B50)
#define PNBPJHCOPKG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E0E0A50)
#define PNBPJHCOPKG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E0E0B40)
#define PNBPJHCOPKG_JOBJILINMBP_OFFSET UNITYSDK_OFFSET(0x1E0E0E20)
#define PNBPJHCOPKG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E0E10F0)
#define PNBPJHCOPKG_ODOLACOKHDE_OFFSET UNITYSDK_OFFSET(0x1E0E0780)
#define PNBPJHCOPKG__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0E0770)

inline static constexpr unsigned int PNBPJHCOPKG_TypeDefinitionIndex = 11591;

class PNBPJHCOPKG : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* GOJCKPJDFBM; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* DHMFAOLDIGO; // 0x18
	::MKKFHDNCDGK PCKGGOHFLAO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Collections::Generic::List_1<::System::Int32>* HKNFCMDPCDN; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x41
	::System::Byte FAENICJPIJI; // 0x42

	::System::Void _ctor(::MKKFHDNCDGK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MKKFHDNCDGK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PNBPJHCOPKG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* ODOLACOKHDE()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNBPJHCOPKG_ODOLACOKHDE_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNBPJHCOPKG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PNBPJHCOPKG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CEPFDELMIEO()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNBPJHCOPKG_CEPFDELMIEO_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* JOBJILINMBP()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNBPJHCOPKG_JOBJILINMBP_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PNBPJHCOPKG_LHFANFEPJHL_OFFSET))(this);
	}
};
