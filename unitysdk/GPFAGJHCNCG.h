#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOFAIEDGJLL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define GPFAGJHCNCG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1822B970)
#define GPFAGJHCNCG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1822BA60)
#define GPFAGJHCNCG_KLMGEOPCHNJ_OFFSET UNITYSDK_OFFSET(0x1822B860)
#define GPFAGJHCNCG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1822B850)
#define GPFAGJHCNCG__CTOR_OFFSET UNITYSDK_OFFSET(0x1822B840)

inline static constexpr unsigned int GPFAGJHCNCG_TypeDefinitionIndex = 15780;

class GPFAGJHCNCG : public ::System::Object
{
public:
	::BOFAIEDGJLL PCKGGOHFLAO; // 0x10
	::System::String* GNCEHBJFJHB; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32

	::System::Void _ctor(::BOFAIEDGJLL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BOFAIEDGJLL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GPFAGJHCNCG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GPFAGJHCNCG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* KLMGEOPCHNJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPFAGJHCNCG_KLMGEOPCHNJ_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPFAGJHCNCG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GPFAGJHCNCG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
