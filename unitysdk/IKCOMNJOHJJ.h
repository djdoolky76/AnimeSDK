#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PHEECOPKJMM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IKCOMNJOHJJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1823FE30)
#define IKCOMNJOHJJ_GIHOIBHKIPD_OFFSET UNITYSDK_OFFSET(0x1823FF30)
#define IKCOMNJOHJJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18240200)
#define IKCOMNJOHJJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1823FF20)
#define IKCOMNJOHJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1823FE20)

inline static constexpr unsigned int IKCOMNJOHJJ_TypeDefinitionIndex = 14999;

class IKCOMNJOHJJ : public ::System::Object
{
public:
	::PHEECOPKJMM PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* MLABIFGGLGI; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32

	::System::Void _ctor(::PHEECOPKJMM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PHEECOPKJMM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IKCOMNJOHJJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCOMNJOHJJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCOMNJOHJJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* GIHOIBHKIPD()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCOMNJOHJJ_GIHOIBHKIPD_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IKCOMNJOHJJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
