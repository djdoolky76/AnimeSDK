#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NKOODNNNBGM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define PBCEFDOMALG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1BB9E4C0)
#define PBCEFDOMALG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1BB9E810)
#define PBCEFDOMALG_JOEGOJDAILA_OFFSET UNITYSDK_OFFSET(0x1BB9E820)
#define PBCEFDOMALG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1BB9E5B0)
#define PBCEFDOMALG_MHOJNEIGIJP_OFFSET UNITYSDK_OFFSET(0x1BB9E700)
#define PBCEFDOMALG_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x1BB9E5C0)
#define PBCEFDOMALG__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB9E4B0)

inline static constexpr unsigned int PBCEFDOMALG_TypeDefinitionIndex = 10747;

class PBCEFDOMALG : public ::System::Object
{
public:
	::NKOODNNNBGM PCKGGOHFLAO; // 0x10
	::System::String* JLHFBDONANK; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 NJIOIGALGHN; // 0x30
	::System::Int32 KGNEDAKOJNM; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A

	::System::Void _ctor(::NKOODNNNBGM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NKOODNNNBGM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PBCEFDOMALG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBCEFDOMALG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PBCEFDOMALG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBCEFDOMALG_NENCLCNECHM_OFFSET))(this);
	}

	::System::String* MHOJNEIGIJP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBCEFDOMALG_MHOJNEIGIJP_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PBCEFDOMALG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 JOEGOJDAILA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBCEFDOMALG_JOEGOJDAILA_OFFSET))(this);
	}
};
