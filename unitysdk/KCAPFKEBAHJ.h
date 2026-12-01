#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HFMEAHOEJGM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KCAPFKEBAHJ_APKFONILPGN_OFFSET UNITYSDK_OFFSET(0x18C277E0)
#define KCAPFKEBAHJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18C27920)
#define KCAPFKEBAHJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18C27B20)
#define KCAPFKEBAHJ_HNDCCBDMCLL_OFFSET UNITYSDK_OFFSET(0x18C27B40)
#define KCAPFKEBAHJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18C27B30)
#define KCAPFKEBAHJ_MOGICJEPEPC_OFFSET UNITYSDK_OFFSET(0x18C27A10)
#define KCAPFKEBAHJ_NKDLGHGMIJH_OFFSET UNITYSDK_OFFSET(0x18C27C80)
#define KCAPFKEBAHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18C277D0)

inline static constexpr unsigned int KCAPFKEBAHJ_TypeDefinitionIndex = 11759;

class KCAPFKEBAHJ : public ::System::Object
{
public:
	::HFMEAHOEJGM PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* OEAFCKOOIAI; // 0x20
	::System::String* MNALLPEEMAN; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Int32 APKJBOABPPH; // 0x38
	::System::Int32 PFONDONPMFM; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x41
	::System::Byte FAENICJPIJI; // 0x42

	::System::Void _ctor(::HFMEAHOEJGM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HFMEAHOEJGM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KCAPFKEBAHJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 APKFONILPGN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCAPFKEBAHJ_APKFONILPGN_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCAPFKEBAHJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* MOGICJEPEPC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCAPFKEBAHJ_MOGICJEPEPC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KCAPFKEBAHJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KCAPFKEBAHJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 HNDCCBDMCLL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCAPFKEBAHJ_HNDCCBDMCLL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* NKDLGHGMIJH()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCAPFKEBAHJ_NKDLGHGMIJH_OFFSET))(this);
	}
};
