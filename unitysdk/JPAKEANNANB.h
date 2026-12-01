#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGLACJBOEPL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JPAKEANNANB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18D54FF0)
#define JPAKEANNANB_EHJHDIMBEIF_OFFSET UNITYSDK_OFFSET(0x18D55650)
#define JPAKEANNANB_EICGAOFPEEB_OFFSET UNITYSDK_OFFSET(0x18D55760)
#define JPAKEANNANB_GOCPGPIIMEJ_OFFSET UNITYSDK_OFFSET(0x18D553D0)
#define JPAKEANNANB_GPLKNBFNJDC_OFFSET UNITYSDK_OFFSET(0x18D550F0)
#define JPAKEANNANB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18D553C0)
#define JPAKEANNANB_LDANFGNOFJG_OFFSET UNITYSDK_OFFSET(0x18D55510)
#define JPAKEANNANB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18D550E0)
#define JPAKEANNANB__CTOR_OFFSET UNITYSDK_OFFSET(0x18D54FE0)

inline static constexpr unsigned int JPAKEANNANB_TypeDefinitionIndex = 17225;

class JPAKEANNANB : public ::System::Object
{
public:
	::System::String* AIPMHJJHJLE; // 0x10
	::System::String* NPENIKDBBNO; // 0x18
	::GGLACJBOEPL PCKGGOHFLAO; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* FJHKNBLOCAK; // 0x30
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::Int32 MIKABHDCNAF; // 0x40
	::System::Int32 LKPICLOPMON; // 0x44
	::System::Byte IBBLKMJBGBE; // 0x48
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x49
	::System::Byte FAENICJPIJI; // 0x4A

	::System::Void _ctor(::GGLACJBOEPL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GGLACJBOEPL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JPAKEANNANB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPAKEANNANB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JPAKEANNANB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* GPLKNBFNJDC()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPAKEANNANB_GPLKNBFNJDC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JPAKEANNANB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GOCPGPIIMEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPAKEANNANB_GOCPGPIIMEJ_OFFSET))(this);
	}

	::System::Int32 LDANFGNOFJG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPAKEANNANB_LDANFGNOFJG_OFFSET))(this);
	}

	::System::String* EHJHDIMBEIF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPAKEANNANB_EHJHDIMBEIF_OFFSET))(this);
	}

	::System::String* EICGAOFPEEB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPAKEANNANB_EICGAOFPEEB_OFFSET))(this);
	}
};
