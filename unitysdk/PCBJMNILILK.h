#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CILPGFBNNHF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define PCBJMNILILK_CMOFGKFBCFJ_OFFSET UNITYSDK_OFFSET(0x1DA2E180)
#define PCBJMNILILK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1DA2E090)
#define PCBJMNILILK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1DA2E070)
#define PCBJMNILILK_HNPGBPIAGOA_OFFSET UNITYSDK_OFFSET(0x1DA2E3D0)
#define PCBJMNILILK_INGPCFAGLJF_OFFSET UNITYSDK_OFFSET(0x1DA2DF60)
#define PCBJMNILILK_KMNMOMGFBOP_OFFSET UNITYSDK_OFFSET(0x1DA2E290)
#define PCBJMNILILK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1DA2E080)
#define PCBJMNILILK__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA2DF50)

inline static constexpr unsigned int PCBJMNILILK_TypeDefinitionIndex = 12337;

class PCBJMNILILK : public ::System::Object
{
public:
	::System::String* FKBDNIICHCK; // 0x10
	::CILPGFBNNHF PCKGGOHFLAO; // 0x18
	::System::String* DMOAKFCIJEE; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::String* GMCLDJAHDHE; // 0x38
	::System::Int32 JNKOGNJFPLG; // 0x40
	::System::Byte FAENICJPIJI; // 0x44
	::System::Byte IBBLKMJBGBE; // 0x45
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x46

	::System::Void _ctor(::CILPGFBNNHF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CILPGFBNNHF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PCBJMNILILK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* INGPCFAGLJF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCBJMNILILK_INGPCFAGLJF_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PCBJMNILILK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PCBJMNILILK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCBJMNILILK_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* CMOFGKFBCFJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCBJMNILILK_CMOFGKFBCFJ_OFFSET))(this);
	}

	::System::Int32 KMNMOMGFBOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCBJMNILILK_KMNMOMGFBOP_OFFSET))(this);
	}

	::System::String* HNPGBPIAGOA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCBJMNILILK_HNPGBPIAGOA_OFFSET))(this);
	}
};
