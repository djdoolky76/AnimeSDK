#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JDAEHBBDHNH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define PENAEGGCDFK_CIJHMGKDKOD_OFFSET UNITYSDK_OFFSET(0x1E799E70)
#define PENAEGGCDFK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E799D70)
#define PENAEGGCDFK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E799E60)
#define PENAEGGCDFK_KNGGLGPCCCJ_OFFSET UNITYSDK_OFFSET(0x1E799F90)
#define PENAEGGCDFK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E799F80)
#define PENAEGGCDFK__CTOR_OFFSET UNITYSDK_OFFSET(0x1E799D60)

inline static constexpr unsigned int PENAEGGCDFK_TypeDefinitionIndex = 11746;

class PENAEGGCDFK : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* NIAOEICNPHG; // 0x18
	::JDAEHBBDHNH PCKGGOHFLAO; // 0x20
	::System::String* KJOKEIIGGPH; // 0x30
	::System::Byte FAENICJPIJI; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A

	::System::Void _ctor(::JDAEHBBDHNH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JDAEHBBDHNH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PENAEGGCDFK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PENAEGGCDFK_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PENAEGGCDFK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* CIJHMGKDKOD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PENAEGGCDFK_CIJHMGKDKOD_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PENAEGGCDFK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* KNGGLGPCCCJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PENAEGGCDFK_KNGGLGPCCCJ_OFFSET))(this);
	}
};
