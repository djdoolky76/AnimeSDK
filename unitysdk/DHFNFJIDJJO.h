#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFKPNMMNOKA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DHFNFJIDJJO_COMBHAEFMOF_OFFSET UNITYSDK_OFFSET(0x16CFC430)
#define DHFNFJIDJJO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16CFC6D0)
#define DHFNFJIDJJO_EIFAOEKCGGH_OFFSET UNITYSDK_OFFSET(0x16CFCB60)
#define DHFNFJIDJJO_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x16CFCA20)
#define DHFNFJIDJJO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16CFC6C0)
#define DHFNFJIDJJO_KLKEPABKHAD_OFFSET UNITYSDK_OFFSET(0x16CFC7C0)
#define DHFNFJIDJJO_KMLHLGGPAMO_OFFSET UNITYSDK_OFFSET(0x16CFC570)
#define DHFNFJIDJJO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16CFC6B0)
#define DHFNFJIDJJO__CTOR_OFFSET UNITYSDK_OFFSET(0x16CFC420)

inline static constexpr unsigned int DHFNFJIDJJO_TypeDefinitionIndex = 16436;

class DHFNFJIDJJO : public ::System::Object
{
public:
	::GFKPNMMNOKA PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Collections::Generic::List_1<::System::String*>* FFEGEBDGAGB; // 0x28
	::System::Byte FAENICJPIJI; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 PNDOFLAIEHJ; // 0x34
	::System::Int32 LGPDJLBBOHE; // 0x38
	::System::Int32 AFMKFHMHCJF; // 0x3C
	::System::Int32 OCILPNBPPGP; // 0x40

	::System::Void _ctor(::GFKPNMMNOKA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GFKPNMMNOKA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DHFNFJIDJJO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 COMBHAEFMOF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHFNFJIDJJO_COMBHAEFMOF_OFFSET))(this);
	}

	::System::Int32 KMLHLGGPAMO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHFNFJIDJJO_KMLHLGGPAMO_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DHFNFJIDJJO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DHFNFJIDJJO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHFNFJIDJJO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* KLKEPABKHAD()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHFNFJIDJJO_KLKEPABKHAD_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHFNFJIDJJO_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 EIFAOEKCGGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHFNFJIDJJO_EIFAOEKCGGH_OFFSET))(this);
	}
};
