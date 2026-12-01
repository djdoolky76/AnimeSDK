#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMCKAKMFMPP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define AHFJBLGJHCB_AJLFBFGIKEH_OFFSET UNITYSDK_OFFSET(0x179532B0)
#define AHFJBLGJHCB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17953070)
#define AHFJBLGJHCB_FOJKIFGLHHP_OFFSET UNITYSDK_OFFSET(0x17952F30)
#define AHFJBLGJHCB_GFODLNBEKIC_OFFSET UNITYSDK_OFFSET(0x17953160)
#define AHFJBLGJHCB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17952F20)
#define AHFJBLGJHCB_IDMLIJAGDCG_OFFSET UNITYSDK_OFFSET(0x17953500)
#define AHFJBLGJHCB_KFKJNINNKDF_OFFSET UNITYSDK_OFFSET(0x17952DE0)
#define AHFJBLGJHCB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x179532A0)
#define AHFJBLGJHCB_PHLGLDBDAEB_OFFSET UNITYSDK_OFFSET(0x179533C0)
#define AHFJBLGJHCB__CTOR_OFFSET UNITYSDK_OFFSET(0x17952DD0)

inline static constexpr unsigned int AHFJBLGJHCB_TypeDefinitionIndex = 16416;

class AHFJBLGJHCB : public ::System::Object
{
public:
	::FMCKAKMFMPP PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* ENHCOEJKKFO; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 EIADANKNHBB; // 0x34
	::System::Int32 CJGIFEAHCLM; // 0x38
	::System::Int32 BMILGDAFPLN; // 0x3C
	::System::Int32 KHEKFMFIJGO; // 0x40
	::System::Int32 IIAHJMKKGHC; // 0x44

	::System::Void _ctor(::FMCKAKMFMPP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FMCKAKMFMPP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AHFJBLGJHCB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 KFKJNINNKDF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHFJBLGJHCB_KFKJNINNKDF_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AHFJBLGJHCB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 FOJKIFGLHHP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHFJBLGJHCB_FOJKIFGLHHP_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHFJBLGJHCB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GFODLNBEKIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHFJBLGJHCB_GFODLNBEKIC_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AHFJBLGJHCB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* AJLFBFGIKEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHFJBLGJHCB_AJLFBFGIKEH_OFFSET))(this);
	}

	::System::Int32 PHLGLDBDAEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHFJBLGJHCB_PHLGLDBDAEB_OFFSET))(this);
	}

	::System::Int32 IDMLIJAGDCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHFJBLGJHCB_IDMLIJAGDCG_OFFSET))(this);
	}
};
