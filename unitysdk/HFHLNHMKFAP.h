#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LBBKMICDBCP.h"
#include "unitysdk/MEFBDBNNNDP.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define HFHLNHMKFAP_AJLFBFGIKEH_OFFSET UNITYSDK_OFFSET(0x13BC7E00)
#define HFHLNHMKFAP_BGNLOPIMIJJ_OFFSET UNITYSDK_OFFSET(0x13BC8080)
#define HFHLNHMKFAP_BMMGHHDJLNC_OFFSET UNITYSDK_OFFSET(0x13BC8100)
#define HFHLNHMKFAP_DMDOFCCLEAJ_OFFSET UNITYSDK_OFFSET(0x13BC7F40)
#define HFHLNHMKFAP_EGPGJAKLGNJ_OFFSET UNITYSDK_OFFSET(0x13BC8120)
#define HFHLNHMKFAP_GAHDPKBDOKJ_OFFSET UNITYSDK_OFFSET(0x13BC7DD0)
#define HFHLNHMKFAP_GHIIEHLJGPE_OFFSET UNITYSDK_OFFSET(0x13BC8110)
#define HFHLNHMKFAP_GHOKFJLOBHD_OFFSET UNITYSDK_OFFSET(0x13BC8130)
#define HFHLNHMKFAP_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x13BC7DE0)
#define HFHLNHMKFAP_KFKDEAMFMHD_OFFSET UNITYSDK_OFFSET(0x13BC80F0)
#define HFHLNHMKFAP_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x13BC7DF0)
#define HFHLNHMKFAP__CTOR_OFFSET UNITYSDK_OFFSET(0x13BC80E0)

inline static constexpr unsigned int HFHLNHMKFAP_TypeDefinitionIndex = 79909;

class HFHLNHMKFAP : public ::System::Object
{
public:
	::System::Int32 _DOGOMCIFEGI_k__BackingField; // 0x10
	::System::Int32 _OPEDJMOKPCD_k__BackingField; // 0x14
	::LBBKMICDBCP _BOKMEHDIIKB_k__BackingField; // 0x18
	::System::Int32 _CFIEBMGMMID_k__BackingField; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFHLNHMKFAP__CTOR_OFFSET))(this);
	}

	::System::Int32 GAHDPKBDOKJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFHLNHMKFAP_GAHDPKBDOKJ_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFHLNHMKFAP_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFHLNHMKFAP_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::String* AJLFBFGIKEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFHLNHMKFAP_AJLFBFGIKEH_OFFSET))(this);
	}

	::System::Int32 DMDOFCCLEAJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFHLNHMKFAP_DMDOFCCLEAJ_OFFSET))(this);
	}

	::MEFBDBNNNDP BGNLOPIMIJJ()
	{
		return ((::MEFBDBNNNDP(*)(::PVOID))((::PBYTE)hIl2Cpp + HFHLNHMKFAP_BGNLOPIMIJJ_OFFSET))(this);
	}

	::System::Void KFKDEAMFMHD(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HFHLNHMKFAP_KFKDEAMFMHD_OFFSET))(this, HNKPIJBBEMN);
	}

	::LBBKMICDBCP BMMGHHDJLNC()
	{
		return ((::LBBKMICDBCP(*)(::PVOID))((::PBYTE)hIl2Cpp + HFHLNHMKFAP_BMMGHHDJLNC_OFFSET))(this);
	}

	::System::Void GHIIEHLJGPE(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HFHLNHMKFAP_GHIIEHLJGPE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EGPGJAKLGNJ(::LBBKMICDBCP HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::LBBKMICDBCP))((::PBYTE)hIl2Cpp + HFHLNHMKFAP_EGPGJAKLGNJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GHOKFJLOBHD(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HFHLNHMKFAP_GHOKFJLOBHD_OFFSET))(this, HNKPIJBBEMN);
	}
};
