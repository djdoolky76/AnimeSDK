#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GHJJBNPIIJN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DGGNBMJNOPB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x190BAEF0)
#define DGGNBMJNOPB_FHDIHBKBEAJ_OFFSET UNITYSDK_OFFSET(0x190BA800)
#define DGGNBMJNOPB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x190BB120)
#define DGGNBMJNOPB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x190BADA0)
#define DGGNBMJNOPB_LNBFEILNOLI_OFFSET UNITYSDK_OFFSET(0x190BADB0)
#define DGGNBMJNOPB_OJLNOOLILDM_OFFSET UNITYSDK_OFFSET(0x190BAAD0)
#define DGGNBMJNOPB_PDICPGHAFAC_OFFSET UNITYSDK_OFFSET(0x190BAFE0)
#define DGGNBMJNOPB__CTOR_OFFSET UNITYSDK_OFFSET(0x190BA7F0)

inline static constexpr unsigned int DGGNBMJNOPB_TypeDefinitionIndex = 9353;

class DGGNBMJNOPB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* NOGOBLMDFNH; // 0x10
	::GHJJBNPIIJN PCKGGOHFLAO; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* NIEAKGMECBN; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Byte FAENICJPIJI; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 GIBPMHBMDJE; // 0x3C
	::System::Int32 ALAEJDAIMIF; // 0x40
	::System::Int32 LKPICLOPMON; // 0x44
	::System::Int32 FEPDMLBBJDB; // 0x48
	::System::Int32 HIJMPCMEHGH; // 0x4C

	::System::Void _ctor(::GHJJBNPIIJN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GHJJBNPIIJN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DGGNBMJNOPB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* FHDIHBKBEAJ()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGGNBMJNOPB_FHDIHBKBEAJ_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* OJLNOOLILDM()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGGNBMJNOPB_OJLNOOLILDM_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DGGNBMJNOPB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 LNBFEILNOLI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGGNBMJNOPB_LNBFEILNOLI_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGGNBMJNOPB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 PDICPGHAFAC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGGNBMJNOPB_PDICPGHAFAC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DGGNBMJNOPB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
