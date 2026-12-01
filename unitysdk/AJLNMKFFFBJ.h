#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BEHNGOHNNNL.h"
#include "unitysdk/IHFKNHLGJMP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AJLNMKFFFBJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1900FBB0)
#define AJLNMKFFFBJ_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1900FA60)
#define AJLNMKFFFBJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1900FA50)
#define AJLNMKFFFBJ_IILEMAKNJDD_OFFSET UNITYSDK_OFFSET(0x1900FCA0)
#define AJLNMKFFFBJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1900FBA0)
#define AJLNMKFFFBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1900FA40)

inline static constexpr unsigned int AJLNMKFFFBJ_TypeDefinitionIndex = 12232;

class AJLNMKFFFBJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::IHFKNHLGJMP>* OEEKJKKEFFA; // 0x10
	::BEHNGOHNNNL PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x34

	::System::Void _ctor(::BEHNGOHNNNL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BEHNGOHNNNL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AJLNMKFFFBJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AJLNMKFFFBJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJLNMKFFFBJ_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AJLNMKFFFBJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJLNMKFFFBJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::IHFKNHLGJMP>* IILEMAKNJDD()
	{
		return ((::System::Collections::Generic::List_1<::IHFKNHLGJMP>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJLNMKFFFBJ_IILEMAKNJDD_OFFSET))(this);
	}
};
