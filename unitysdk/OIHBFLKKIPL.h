#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBPBJCOCIHH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define OIHBFLKKIPL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1EB42430)
#define OIHBFLKKIPL_DKHODHHPDAB_OFFSET UNITYSDK_OFFSET(0x1EB42630)
#define OIHBFLKKIPL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1EB42410)
#define OIHBFLKKIPL_LDCBOGFPOII_OFFSET UNITYSDK_OFFSET(0x1EB42740)
#define OIHBFLKKIPL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1EB42420)
#define OIHBFLKKIPL_MDOKPAFBMFO_OFFSET UNITYSDK_OFFSET(0x1EB42520)
#define OIHBFLKKIPL_PEBFPAKIENJ_OFFSET UNITYSDK_OFFSET(0x1EB42850)
#define OIHBFLKKIPL__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB42400)

inline static constexpr unsigned int OIHBFLKKIPL_TypeDefinitionIndex = 9388;

class OIHBFLKKIPL : public ::System::Object
{
public:
	::System::String* MEPGBJFODGE; // 0x10
	::BBPBJCOCIHH PCKGGOHFLAO; // 0x18
	::System::String* JBJMFCKIPIP; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::String* KPMOAKHKEIB; // 0x38
	::System::String* OIAMJEDBHEB; // 0x40
	::System::Byte FAENICJPIJI; // 0x48
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x49
	::System::Byte IBBLKMJBGBE; // 0x4A

	::System::Void _ctor(::BBPBJCOCIHH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BBPBJCOCIHH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OIHBFLKKIPL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OIHBFLKKIPL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OIHBFLKKIPL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIHBFLKKIPL_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* MDOKPAFBMFO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIHBFLKKIPL_MDOKPAFBMFO_OFFSET))(this);
	}

	::System::String* DKHODHHPDAB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIHBFLKKIPL_DKHODHHPDAB_OFFSET))(this);
	}

	::System::String* LDCBOGFPOII()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIHBFLKKIPL_LDCBOGFPOII_OFFSET))(this);
	}

	::System::String* PEBFPAKIENJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIHBFLKKIPL_PEBFPAKIENJ_OFFSET))(this);
	}
};
