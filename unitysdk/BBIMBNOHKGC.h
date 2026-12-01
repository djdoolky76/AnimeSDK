#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMHGKPJEIN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define BBIMBNOHKGC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1909F400)
#define BBIMBNOHKGC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1909F3F0)
#define BBIMBNOHKGC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1909F600)
#define BBIMBNOHKGC_NILOHCFOOLP_OFFSET UNITYSDK_OFFSET(0x1909F4F0)
#define BBIMBNOHKGC__CTOR_OFFSET UNITYSDK_OFFSET(0x1909F3E0)

inline static constexpr unsigned int BBIMBNOHKGC_TypeDefinitionIndex = 15066;

class BBIMBNOHKGC : public ::System::Object
{
public:
	::MCMHGKPJEIN PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* FKKAAOCINJE; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32

	::System::Void _ctor(::MCMHGKPJEIN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MCMHGKPJEIN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BBIMBNOHKGC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BBIMBNOHKGC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBIMBNOHKGC_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* NILOHCFOOLP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBIMBNOHKGC_NILOHCFOOLP_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BBIMBNOHKGC_LHFANFEPJHL_OFFSET))(this);
	}
};
