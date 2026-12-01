#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNADIDJCDHJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define KMMEEKDDILN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x169658F0)
#define KMMEEKDDILN_EBCBOCJMMAM_OFFSET UNITYSDK_OFFSET(0x169654A0)
#define KMMEEKDDILN_HABMNJBCMPD_OFFSET UNITYSDK_OFFSET(0x169657D0)
#define KMMEEKDDILN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x169658E0)
#define KMMEEKDDILN_IMEMMKGGPPA_OFFSET UNITYSDK_OFFSET(0x169656C0)
#define KMMEEKDDILN_LAHHCAMPHFK_OFFSET UNITYSDK_OFFSET(0x169655B0)
#define KMMEEKDDILN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16965490)
#define KMMEEKDDILN__CTOR_OFFSET UNITYSDK_OFFSET(0x16965480)

inline static constexpr unsigned int KMMEEKDDILN_TypeDefinitionIndex = 15276;

class KMMEEKDDILN : public ::System::Object
{
public:
	::CNADIDJCDHJ PCKGGOHFLAO; // 0x10
	::System::String* LFDIAEMFLPA; // 0x20
	::System::String* IFLONDMJDLP; // 0x28
	::System::String* NAKBAPDGFEA; // 0x30
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::String* JMALBIABAKM; // 0x40
	::System::Byte FAENICJPIJI; // 0x48
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x49
	::System::Byte IBBLKMJBGBE; // 0x4A
	::System::Byte _padding0[0x1];
	::System::Int32 HENGFLPKDEK; // 0x4C

	::System::Void _ctor(::CNADIDJCDHJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CNADIDJCDHJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KMMEEKDDILN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMEEKDDILN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* EBCBOCJMMAM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMEEKDDILN_EBCBOCJMMAM_OFFSET))(this);
	}

	::System::String* LAHHCAMPHFK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMEEKDDILN_LAHHCAMPHFK_OFFSET))(this);
	}

	::System::String* IMEMMKGGPPA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMEEKDDILN_IMEMMKGGPPA_OFFSET))(this);
	}

	::System::String* HABMNJBCMPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMEEKDDILN_HABMNJBCMPD_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KMMEEKDDILN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMEEKDDILN_DJOBENINBLG_OFFSET))(this);
	}
};
