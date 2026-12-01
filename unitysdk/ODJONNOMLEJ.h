#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GENDKIPNEPM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ODJONNOMLEJ_BPKHMPFEOIC_OFFSET UNITYSDK_OFFSET(0x1F728F40)
#define ODJONNOMLEJ_DGKLKGGDIHO_OFFSET UNITYSDK_OFFSET(0x1F728B30)
#define ODJONNOMLEJ_DJHLCIDHIJB_OFFSET UNITYSDK_OFFSET(0x1F729260)
#define ODJONNOMLEJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1F729050)
#define ODJONNOMLEJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1F729140)
#define ODJONNOMLEJ_IBABGHCBPBG_OFFSET UNITYSDK_OFFSET(0x1F728C70)
#define ODJONNOMLEJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1F7293A0)
#define ODJONNOMLEJ_PBDBIIMAHAI_OFFSET UNITYSDK_OFFSET(0x1F729150)
#define ODJONNOMLEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1F728B20)

inline static constexpr unsigned int ODJONNOMLEJ_TypeDefinitionIndex = 15710;

class ODJONNOMLEJ : public ::System::Object
{
public:
	::System::String* BPDALLECGLK; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* IKFMNBHHPGA; // 0x18
	::System::String* HCDHNGOKELB; // 0x20
	::GENDKIPNEPM PCKGGOHFLAO; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::Int32 ECGMNCAFKFB; // 0x40
	::System::Int32 JALBFNGBMIB; // 0x44
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x48
	::System::Byte IBBLKMJBGBE; // 0x49
	::System::Byte FAENICJPIJI; // 0x4A

	::System::Void _ctor(::GENDKIPNEPM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GENDKIPNEPM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ODJONNOMLEJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 DGKLKGGDIHO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODJONNOMLEJ_DGKLKGGDIHO_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* IBABGHCBPBG()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODJONNOMLEJ_IBABGHCBPBG_OFFSET))(this);
	}

	::System::String* BPKHMPFEOIC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODJONNOMLEJ_BPKHMPFEOIC_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODJONNOMLEJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ODJONNOMLEJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* PBDBIIMAHAI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODJONNOMLEJ_PBDBIIMAHAI_OFFSET))(this);
	}

	::System::Int32 DJHLCIDHIJB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODJONNOMLEJ_DJHLCIDHIJB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ODJONNOMLEJ_LHFANFEPJHL_OFFSET))(this);
	}
};
