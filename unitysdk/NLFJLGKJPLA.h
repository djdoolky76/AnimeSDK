#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IDPEKGOLILP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NLFJLGKJPLA_ABJIOJGLLLK_OFFSET UNITYSDK_OFFSET(0x1D5426A0)
#define NLFJLGKJPLA_DIKKBABBGAJ_OFFSET UNITYSDK_OFFSET(0x1D542AB0)
#define NLFJLGKJPLA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D5425B0)
#define NLFJLGKJPLA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D542590)
#define NLFJLGKJPLA_KAKFIHILGCC_OFFSET UNITYSDK_OFFSET(0x1D542330)
#define NLFJLGKJPLA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D5425A0)
#define NLFJLGKJPLA_NAIHKOBPIEO_OFFSET UNITYSDK_OFFSET(0x1D542BC0)
#define NLFJLGKJPLA_OMNGOGBLLKJ_OFFSET UNITYSDK_OFFSET(0x1D5427E0)
#define NLFJLGKJPLA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D542320)

inline static constexpr unsigned int NLFJLGKJPLA_TypeDefinitionIndex = 11826;

class NLFJLGKJPLA : public ::System::Object
{
public:
	::System::String* POEIFGNBCLG; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::IDPEKGOLILP PCKGGOHFLAO; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* ELIGABPMCGO; // 0x30
	::System::Collections::Generic::List_1<::System::String*>* JEEFCLMJHIG; // 0x38
	::System::Int32 OKBMLNAHAHD; // 0x40
	::System::Byte FAENICJPIJI; // 0x44
	::System::Boolean KINFEKBMEPK; // 0x45
	::System::Byte IBBLKMJBGBE; // 0x46
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x47

	::System::Void _ctor(::IDPEKGOLILP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IDPEKGOLILP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NLFJLGKJPLA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::String*>* KAKFIHILGCC()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLFJLGKJPLA_KAKFIHILGCC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NLFJLGKJPLA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NLFJLGKJPLA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLFJLGKJPLA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 ABJIOJGLLLK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLFJLGKJPLA_ABJIOJGLLLK_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* OMNGOGBLLKJ()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLFJLGKJPLA_OMNGOGBLLKJ_OFFSET))(this);
	}

	::System::String* DIKKBABBGAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLFJLGKJPLA_DIKKBABBGAJ_OFFSET))(this);
	}

	::System::Boolean NAIHKOBPIEO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NLFJLGKJPLA_NAIHKOBPIEO_OFFSET))(this);
	}
};
