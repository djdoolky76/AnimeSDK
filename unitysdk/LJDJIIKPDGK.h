#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCJEDFIDFHD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define LJDJIIKPDGK_AHMMGLNNOED_OFFSET UNITYSDK_OFFSET(0x177274E0)
#define LJDJIIKPDGK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17727730)
#define LJDJIIKPDGK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17727830)
#define LJDJIIKPDGK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17727820)
#define LJDJIIKPDGK_LPMKFODCIOP_OFFSET UNITYSDK_OFFSET(0x17727620)
#define LJDJIIKPDGK_PDJPHENLOEC_OFFSET UNITYSDK_OFFSET(0x17727840)
#define LJDJIIKPDGK__CTOR_OFFSET UNITYSDK_OFFSET(0x177274D0)

inline static constexpr unsigned int LJDJIIKPDGK_TypeDefinitionIndex = 10144;

class LJDJIIKPDGK : public ::System::Object
{
public:
	::System::String* BIHGLFIFIHL; // 0x10
	::System::String* DMPBPEFBKEO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::JCJEDFIDFHD PCKGGOHFLAO; // 0x28
	::System::Int32 ECPAELNNBPO; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Byte FAENICJPIJI; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E

	::System::Void _ctor(::JCJEDFIDFHD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JCJEDFIDFHD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LJDJIIKPDGK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 AHMMGLNNOED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJDJIIKPDGK_AHMMGLNNOED_OFFSET))(this);
	}

	::System::String* LPMKFODCIOP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJDJIIKPDGK_LPMKFODCIOP_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJDJIIKPDGK_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LJDJIIKPDGK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LJDJIIKPDGK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* PDJPHENLOEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJDJIIKPDGK_PDJPHENLOEC_OFFSET))(this);
	}
};
