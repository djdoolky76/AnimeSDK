#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LKEKCLEKPHD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HHMHLAOMKHF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1822F3E0)
#define HHMHLAOMKHF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1822F4E0)
#define HHMHLAOMKHF_IDHGGBFFODK_OFFSET UNITYSDK_OFFSET(0x1822F4F0)
#define HHMHLAOMKHF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1822F4D0)
#define HHMHLAOMKHF__CTOR_OFFSET UNITYSDK_OFFSET(0x1822F3D0)

inline static constexpr unsigned int HHMHLAOMKHF_TypeDefinitionIndex = 10051;

class HHMHLAOMKHF : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* BEPNHNGIMOM; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::LKEKCLEKPHD PCKGGOHFLAO; // 0x20
	::System::Byte FAENICJPIJI; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32

	::System::Void _ctor(::LKEKCLEKPHD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LKEKCLEKPHD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HHMHLAOMKHF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHMHLAOMKHF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HHMHLAOMKHF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HHMHLAOMKHF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* IDHGGBFFODK()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHMHLAOMKHF_IDHGGBFFODK_OFFSET))(this);
	}
};
