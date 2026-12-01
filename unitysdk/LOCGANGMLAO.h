#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJPGNHEMAOH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LOCGANGMLAO_ANDPBMHFBEL_OFFSET UNITYSDK_OFFSET(0x1D23A7F0)
#define LOCGANGMLAO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D23AD30)
#define LOCGANGMLAO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D23A900)
#define LOCGANGMLAO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D23A910)
#define LOCGANGMLAO_MKBNMMECBOC_OFFSET UNITYSDK_OFFSET(0x1D23AA60)
#define LOCGANGMLAO_OHDNPNMMEII_OFFSET UNITYSDK_OFFSET(0x1D23A920)
#define LOCGANGMLAO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D23A7E0)

inline static constexpr unsigned int LOCGANGMLAO_TypeDefinitionIndex = 10338;

class LOCGANGMLAO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::EJPGNHEMAOH PCKGGOHFLAO; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* JOPPCHLACCO; // 0x28
	::System::String* HNDLFIGBFHP; // 0x30
	::System::Int32 FBMHDOOEMMJ; // 0x38
	::System::Byte FAENICJPIJI; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3D
	::System::Byte IBBLKMJBGBE; // 0x3E

	::System::Void _ctor(::EJPGNHEMAOH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EJPGNHEMAOH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LOCGANGMLAO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* ANDPBMHFBEL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCGANGMLAO_ANDPBMHFBEL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LOCGANGMLAO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCGANGMLAO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 OHDNPNMMEII()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCGANGMLAO_OHDNPNMMEII_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* MKBNMMECBOC()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCGANGMLAO_MKBNMMECBOC_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCGANGMLAO_DJOBENINBLG_OFFSET))(this);
	}
};
