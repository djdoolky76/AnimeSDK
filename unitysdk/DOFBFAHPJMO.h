#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENEODBLGLNI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DOFBFAHPJMO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17F92E20)
#define DOFBFAHPJMO_ELHJMGMKPGP_OFFSET UNITYSDK_OFFSET(0x17F931A0)
#define DOFBFAHPJMO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17F93050)
#define DOFBFAHPJMO_JAHEEEHBEDA_OFFSET UNITYSDK_OFFSET(0x17F92F10)
#define DOFBFAHPJMO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17F92E10)
#define DOFBFAHPJMO_NIJJMJOOJBC_OFFSET UNITYSDK_OFFSET(0x17F93060)
#define DOFBFAHPJMO__CTOR_OFFSET UNITYSDK_OFFSET(0x17F92E00)

inline static constexpr unsigned int DOFBFAHPJMO_TypeDefinitionIndex = 17066;

class DOFBFAHPJMO : public ::System::Object
{
public:
	::ENEODBLGLNI PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* PILEPFKCLOF; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 BBCCGOKILDP; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 KDONCMPMEJO; // 0x38

	::System::Void _ctor(::ENEODBLGLNI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ENEODBLGLNI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DOFBFAHPJMO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DOFBFAHPJMO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOFBFAHPJMO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 JAHEEEHBEDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DOFBFAHPJMO_JAHEEEHBEDA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DOFBFAHPJMO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 NIJJMJOOJBC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DOFBFAHPJMO_NIJJMJOOJBC_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* ELHJMGMKPGP()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOFBFAHPJMO_ELHJMGMKPGP_OFFSET))(this);
	}
};
