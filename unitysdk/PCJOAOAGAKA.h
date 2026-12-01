#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFBHMLGLGMN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PCJOAOAGAKA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1AB95010)
#define PCJOAOAGAKA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1AB94D30)
#define PCJOAOAGAKA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1AB94D20)
#define PCJOAOAGAKA_LMGAKIOMHMN_OFFSET UNITYSDK_OFFSET(0x1AB94D40)
#define PCJOAOAGAKA__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB94D10)

inline static constexpr unsigned int PCJOAOAGAKA_TypeDefinitionIndex = 16646;

class PCJOAOAGAKA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* FNMDGIGPMEE; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::AFBHMLGLGMN PCKGGOHFLAO; // 0x20
	::System::Byte FAENICJPIJI; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32

	::System::Void _ctor(::AFBHMLGLGMN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AFBHMLGLGMN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PCJOAOAGAKA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PCJOAOAGAKA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PCJOAOAGAKA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* LMGAKIOMHMN()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCJOAOAGAKA_LMGAKIOMHMN_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCJOAOAGAKA_DJOBENINBLG_OFFSET))(this);
	}
};
