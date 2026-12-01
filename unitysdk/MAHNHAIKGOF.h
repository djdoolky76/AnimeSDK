#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JFBKEKIHBHK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MAHNHAIKGOF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18078ED0)
#define MAHNHAIKGOF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18078EC0)
#define MAHNHAIKGOF_IDHGGBFFODK_OFFSET UNITYSDK_OFFSET(0x18078AB0)
#define MAHNHAIKGOF_JMILEKNMNFJ_OFFSET UNITYSDK_OFFSET(0x18078D80)
#define MAHNHAIKGOF_LFOALFAECAE_OFFSET UNITYSDK_OFFSET(0x18078960)
#define MAHNHAIKGOF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18078AA0)
#define MAHNHAIKGOF__CTOR_OFFSET UNITYSDK_OFFSET(0x18078950)

inline static constexpr unsigned int MAHNHAIKGOF_TypeDefinitionIndex = 12028;

class MAHNHAIKGOF : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* BEPNHNGIMOM; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::JFBKEKIHBHK PCKGGOHFLAO; // 0x20
	::System::Int32 IGEBCGLBPMH; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Byte FAENICJPIJI; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 GLMPMAIGJIG; // 0x38

	::System::Void _ctor(::JFBKEKIHBHK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JFBKEKIHBHK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MAHNHAIKGOF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 LFOALFAECAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHNHAIKGOF_LFOALFAECAE_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHNHAIKGOF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* IDHGGBFFODK()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHNHAIKGOF_IDHGGBFFODK_OFFSET))(this);
	}

	::System::Int32 JMILEKNMNFJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHNHAIKGOF_JMILEKNMNFJ_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MAHNHAIKGOF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHNHAIKGOF_DJOBENINBLG_OFFSET))(this);
	}
};
