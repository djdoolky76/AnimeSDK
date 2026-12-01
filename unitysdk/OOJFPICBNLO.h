#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BIDCABGDLIK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OOJFPICBNLO_CMMFHDFDFJG_OFFSET UNITYSDK_OFFSET(0x1E7C3190)
#define OOJFPICBNLO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E7C3470)
#define OOJFPICBNLO_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x1E7C3560)
#define OOJFPICBNLO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E7C3460)
#define OOJFPICBNLO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E7C2EB0)
#define OOJFPICBNLO_PPKKDJFEAPD_OFFSET UNITYSDK_OFFSET(0x1E7C2EC0)
#define OOJFPICBNLO__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7C2EA0)

inline static constexpr unsigned int OOJFPICBNLO_TypeDefinitionIndex = 10315;

class OOJFPICBNLO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* GGEAICJBPNO; // 0x18
	::BIDCABGDLIK PCKGGOHFLAO; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* NIJCCMLOJGD; // 0x30
	::System::Collections::Generic::List_1<::System::Int32>* ANENKFGMLKM; // 0x38
	::System::String* KEEANCJJNCI; // 0x40
	::System::Int32 MKBOALJNGDB; // 0x48
	::System::Int32 OCILPNBPPGP; // 0x4C
	::System::Byte FAENICJPIJI; // 0x50
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x51
	::System::Byte IBBLKMJBGBE; // 0x52
	::System::Byte _padding0[0x1];
	::System::Int32 BLGJMCALALK; // 0x54

	::System::Void _ctor(::BIDCABGDLIK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BIDCABGDLIK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OOJFPICBNLO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OOJFPICBNLO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* PPKKDJFEAPD()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOJFPICBNLO_PPKKDJFEAPD_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CMMFHDFDFJG()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOJFPICBNLO_CMMFHDFDFJG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OOJFPICBNLO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOJFPICBNLO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOJFPICBNLO_ELNBPOACCMK_OFFSET))(this);
	}
};
