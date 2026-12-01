#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CAHPCOPKHMA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EBFACGPKOHL_CCFMAPIAGPA_OFFSET UNITYSDK_OFFSET(0x174ECC60)
#define EBFACGPKOHL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x174ECD90)
#define EBFACGPKOHL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x174ECD70)
#define EBFACGPKOHL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x174ECD80)
#define EBFACGPKOHL__CTOR_OFFSET UNITYSDK_OFFSET(0x174ECC50)

inline static constexpr unsigned int EBFACGPKOHL_TypeDefinitionIndex = 17080;

class EBFACGPKOHL : public ::System::Object
{
public:
	::System::String* AGAEMJCAOBC; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::CAHPCOPKHMA PCKGGOHFLAO; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32

	::System::Void _ctor(::CAHPCOPKHMA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CAHPCOPKHMA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EBFACGPKOHL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* CCFMAPIAGPA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBFACGPKOHL_CCFMAPIAGPA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EBFACGPKOHL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBFACGPKOHL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBFACGPKOHL_DJOBENINBLG_OFFSET))(this);
	}
};
