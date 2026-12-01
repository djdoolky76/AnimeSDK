#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CKMAHDCHKMM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PLHPFDCLKKK_BELBKGAMDBF_OFFSET UNITYSDK_OFFSET(0x214C7960)
#define PLHPFDCLKKK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x214C7850)
#define PLHPFDCLKKK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x214C7950)
#define PLHPFDCLKKK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x214C7940)
#define PLHPFDCLKKK__CTOR_OFFSET UNITYSDK_OFFSET(0x214C7840)

inline static constexpr unsigned int PLHPFDCLKKK_TypeDefinitionIndex = 16395;

class PLHPFDCLKKK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* HLENAAFMJOG; // 0x10
	::CKMAHDCHKMM PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32

	::System::Void _ctor(::CKMAHDCHKMM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CKMAHDCHKMM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PLHPFDCLKKK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLHPFDCLKKK_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PLHPFDCLKKK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PLHPFDCLKKK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* BELBKGAMDBF()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLHPFDCLKKK_BELBKGAMDBF_OFFSET))(this);
	}
};
