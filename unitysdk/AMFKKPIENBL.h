#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMGDPGAEPDO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define AMFKKPIENBL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x19325210)
#define AMFKKPIENBL_FOGFACAOHCM_OFFSET UNITYSDK_OFFSET(0x19325320)
#define AMFKKPIENBL_HABMNJBCMPD_OFFSET UNITYSDK_OFFSET(0x19325100)
#define AMFKKPIENBL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x19325310)
#define AMFKKPIENBL_HIFFEKIHCOF_OFFSET UNITYSDK_OFFSET(0x19324FF0)
#define AMFKKPIENBL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x19325300)
#define AMFKKPIENBL__CTOR_OFFSET UNITYSDK_OFFSET(0x19324FE0)

inline static constexpr unsigned int AMFKKPIENBL_TypeDefinitionIndex = 13590;

class AMFKKPIENBL : public ::System::Object
{
public:
	::System::String* EPLACFKOBOA; // 0x10
	::FMGDPGAEPDO PCKGGOHFLAO; // 0x18
	::System::String* NAKBAPDGFEA; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::String* DDAPBMMENBJ; // 0x38
	::System::Byte FAENICJPIJI; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x41
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x42

	::System::Void _ctor(::FMGDPGAEPDO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FMGDPGAEPDO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AMFKKPIENBL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* HIFFEKIHCOF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMFKKPIENBL_HIFFEKIHCOF_OFFSET))(this);
	}

	::System::String* HABMNJBCMPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMFKKPIENBL_HABMNJBCMPD_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMFKKPIENBL_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMFKKPIENBL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMFKKPIENBL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* FOGFACAOHCM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMFKKPIENBL_FOGFACAOHCM_OFFSET))(this);
	}
};
