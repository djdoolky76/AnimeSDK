#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOPDOHDJION.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define IGOCLHJAJFI_AJLFBFGIKEH_OFFSET UNITYSDK_OFFSET(0x1823E5A0)
#define IGOCLHJAJFI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1823E6C0)
#define IGOCLHJAJFI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1823E6B0)
#define IGOCLHJAJFI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1823E590)
#define IGOCLHJAJFI_MNHFCLKDONM_OFFSET UNITYSDK_OFFSET(0x1823E8F0)
#define IGOCLHJAJFI_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x1823E7B0)
#define IGOCLHJAJFI__CTOR_OFFSET UNITYSDK_OFFSET(0x1823E580)

inline static constexpr unsigned int IGOCLHJAJFI_TypeDefinitionIndex = 13142;

class IGOCLHJAJFI : public ::System::Object
{
public:
	::KOPDOHDJION PCKGGOHFLAO; // 0x10
	::System::String* ENHCOEJKKFO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 FIDJAFPMGJA; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 NJIOIGALGHN; // 0x38

	::System::Void _ctor(::KOPDOHDJION PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KOPDOHDJION, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IGOCLHJAJFI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IGOCLHJAJFI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* AJLFBFGIKEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGOCLHJAJFI_AJLFBFGIKEH_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IGOCLHJAJFI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGOCLHJAJFI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGOCLHJAJFI_NENCLCNECHM_OFFSET))(this);
	}

	::System::Int32 MNHFCLKDONM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGOCLHJAJFI_MNHFCLKDONM_OFFSET))(this);
	}
};
