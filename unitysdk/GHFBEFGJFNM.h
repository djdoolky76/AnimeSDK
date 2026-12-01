#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAGINELMHKH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define GHFBEFGJFNM_COGKCFGOGFM_OFFSET UNITYSDK_OFFSET(0x16C1E280)
#define GHFBEFGJFNM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16C1DF00)
#define GHFBEFGJFNM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16C1DDE0)
#define GHFBEFGJFNM_IHLMAKLONOP_OFFSET UNITYSDK_OFFSET(0x16C1DFF0)
#define GHFBEFGJFNM_KINECFOLAID_OFFSET UNITYSDK_OFFSET(0x16C1E130)
#define GHFBEFGJFNM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16C1E270)
#define GHFBEFGJFNM_LOEGGOCGIFJ_OFFSET UNITYSDK_OFFSET(0x16C1DDF0)
#define GHFBEFGJFNM__CTOR_OFFSET UNITYSDK_OFFSET(0x16C1DDD0)

inline static constexpr unsigned int GHFBEFGJFNM_TypeDefinitionIndex = 17282;

class GHFBEFGJFNM : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::JAGINELMHKH PCKGGOHFLAO; // 0x18
	::System::String* BEEHGHPODJF; // 0x28
	::System::String* BFMPIHACMJB; // 0x30
	::System::Int32 OFEJJIBFABD; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3D
	::System::Byte FAENICJPIJI; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 PPJIMEHADDN; // 0x40

	::System::Void _ctor(::JAGINELMHKH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JAGINELMHKH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GHFBEFGJFNM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GHFBEFGJFNM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* LOEGGOCGIFJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHFBEFGJFNM_LOEGGOCGIFJ_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHFBEFGJFNM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 IHLMAKLONOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHFBEFGJFNM_IHLMAKLONOP_OFFSET))(this);
	}

	::System::Int32 KINECFOLAID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHFBEFGJFNM_KINECFOLAID_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GHFBEFGJFNM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* COGKCFGOGFM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHFBEFGJFNM_COGKCFGOGFM_OFFSET))(this);
	}
};
