#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JILHKDIEBBN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PMGJGCELNEK_CCCDPJOMGKN_OFFSET UNITYSDK_OFFSET(0x1D560A10)
#define PMGJGCELNEK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D560CF0)
#define PMGJGCELNEK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D560CE0)
#define PMGJGCELNEK_IBEFLGJCDIA_OFFSET UNITYSDK_OFFSET(0x1D560600)
#define PMGJGCELNEK_JJBJOOOBMBB_OFFSET UNITYSDK_OFFSET(0x1D560740)
#define PMGJGCELNEK_JNJMKMEJCBL_OFFSET UNITYSDK_OFFSET(0x1D560DF0)
#define PMGJGCELNEK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D560DE0)
#define PMGJGCELNEK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D5605F0)

inline static constexpr unsigned int PMGJGCELNEK_TypeDefinitionIndex = 10362;

class PMGJGCELNEK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* GCAEFHKDMMJ; // 0x10
	::JILHKDIEBBN PCKGGOHFLAO; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* OFIDNOOLAGG; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Int32 KFJJGBAKHOC; // 0x38
	::System::Int32 HJKOMBKKJNI; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x40
	::System::Byte FAENICJPIJI; // 0x41
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x42

	::System::Void _ctor(::JILHKDIEBBN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JILHKDIEBBN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PMGJGCELNEK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 IBEFLGJCDIA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGJGCELNEK_IBEFLGJCDIA_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* JJBJOOOBMBB()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGJGCELNEK_JJBJOOOBMBB_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CCCDPJOMGKN()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGJGCELNEK_CCCDPJOMGKN_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PMGJGCELNEK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGJGCELNEK_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGJGCELNEK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 JNJMKMEJCBL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGJGCELNEK_JNJMKMEJCBL_OFFSET))(this);
	}
};
