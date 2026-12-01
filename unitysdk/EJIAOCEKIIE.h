#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNFFKMIJPOP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EJIAOCEKIIE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x190C88F0)
#define EJIAOCEKIIE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x190C89F0)
#define EJIAOCEKIIE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x190C89E0)
#define EJIAOCEKIIE_LMBALAENOKG_OFFSET UNITYSDK_OFFSET(0x190C8A00)
#define EJIAOCEKIIE__CTOR_OFFSET UNITYSDK_OFFSET(0x190C88E0)

inline static constexpr unsigned int EJIAOCEKIIE_TypeDefinitionIndex = 10004;

class EJIAOCEKIIE : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* AOPDBAPLPJO; // 0x18
	::KNFFKMIJPOP PCKGGOHFLAO; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::KNFFKMIJPOP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KNFFKMIJPOP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EJIAOCEKIIE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJIAOCEKIIE_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EJIAOCEKIIE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EJIAOCEKIIE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* LMBALAENOKG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJIAOCEKIIE_LMBALAENOKG_OFFSET))(this);
	}
};
