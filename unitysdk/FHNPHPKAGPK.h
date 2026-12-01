#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJPGFDGDFED.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FHNPHPKAGPK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x15891E70)
#define FHNPHPKAGPK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x15891E60)
#define FHNPHPKAGPK_JEPCAOIJNHG_OFFSET UNITYSDK_OFFSET(0x15891D50)
#define FHNPHPKAGPK_JOKIPKHLNPC_OFFSET UNITYSDK_OFFSET(0x15891B00)
#define FHNPHPKAGPK_LBNNCLDKOEP_OFFSET UNITYSDK_OFFSET(0x15891C40)
#define FHNPHPKAGPK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x15891AF0)
#define FHNPHPKAGPK__CTOR_OFFSET UNITYSDK_OFFSET(0x15891AE0)

inline static constexpr unsigned int FHNPHPKAGPK_TypeDefinitionIndex = 15383;

class FHNPHPKAGPK : public ::System::Object
{
public:
	::HJPGFDGDFED PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* LFPJCJEEGIO; // 0x28
	::System::String* AEJJMNADHBC; // 0x30
	::System::Int32 EDECGFLKIDG; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Byte FAENICJPIJI; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E

	::System::Void _ctor(::HJPGFDGDFED PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HJPGFDGDFED, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FHNPHPKAGPK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FHNPHPKAGPK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 JOKIPKHLNPC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FHNPHPKAGPK_JOKIPKHLNPC_OFFSET))(this);
	}

	::System::String* LBNNCLDKOEP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHNPHPKAGPK_LBNNCLDKOEP_OFFSET))(this);
	}

	::System::String* JEPCAOIJNHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHNPHPKAGPK_JEPCAOIJNHG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FHNPHPKAGPK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHNPHPKAGPK_DJOBENINBLG_OFFSET))(this);
	}
};
