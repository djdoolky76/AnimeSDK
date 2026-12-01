#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGEKLCMBCDO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IDDBHAMPGAA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16E0BF10)
#define IDDBHAMPGAA_HCDIAFHAFMM_OFFSET UNITYSDK_OFFSET(0x16E0B8D0)
#define IDDBHAMPGAA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16E0BB20)
#define IDDBHAMPGAA_IBPJKCBIICC_OFFSET UNITYSDK_OFFSET(0x16E0BC40)
#define IDDBHAMPGAA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16E0B8C0)
#define IDDBHAMPGAA_OFECKCCAHIO_OFFSET UNITYSDK_OFFSET(0x16E0BB30)
#define IDDBHAMPGAA_PEICHBOPOKP_OFFSET UNITYSDK_OFFSET(0x16E0B9E0)
#define IDDBHAMPGAA__CTOR_OFFSET UNITYSDK_OFFSET(0x16E0B8B0)

inline static constexpr unsigned int IDDBHAMPGAA_TypeDefinitionIndex = 15125;

class IDDBHAMPGAA : public ::System::Object
{
public:
	::System::String* FKHJKGDLILK; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::System::String* NDGOGBNOEPF; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* MIDBAABDMDE; // 0x28
	::EGEKLCMBCDO PCKGGOHFLAO; // 0x30
	::System::Int32 MCOBOECIELN; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x44
	::System::Byte IBBLKMJBGBE; // 0x45
	::System::Byte FAENICJPIJI; // 0x46

	::System::Void _ctor(::EGEKLCMBCDO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EGEKLCMBCDO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IDDBHAMPGAA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IDDBHAMPGAA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* HCDIAFHAFMM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDDBHAMPGAA_HCDIAFHAFMM_OFFSET))(this);
	}

	::System::Int32 PEICHBOPOKP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDDBHAMPGAA_PEICHBOPOKP_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IDDBHAMPGAA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* OFECKCCAHIO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDDBHAMPGAA_OFECKCCAHIO_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* IBPJKCBIICC()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDDBHAMPGAA_IBPJKCBIICC_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDDBHAMPGAA_DJOBENINBLG_OFFSET))(this);
	}
};
