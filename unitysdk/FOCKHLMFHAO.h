#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EIIBMHPPNEM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FOCKHLMFHAO_BEGKPMFMLKI_OFFSET UNITYSDK_OFFSET(0x158963E0)
#define FOCKHLMFHAO_DJEBKDDFEBK_OFFSET UNITYSDK_OFFSET(0x15896600)
#define FOCKHLMFHAO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x158962D0)
#define FOCKHLMFHAO_FPKDPFFKOBN_OFFSET UNITYSDK_OFFSET(0x15896740)
#define FOCKHLMFHAO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x158963D0)
#define FOCKHLMFHAO_JNLCDNBIIFM_OFFSET UNITYSDK_OFFSET(0x15896190)
#define FOCKHLMFHAO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x158963C0)
#define FOCKHLMFHAO_NKBJMFEMHON_OFFSET UNITYSDK_OFFSET(0x158964F0)
#define FOCKHLMFHAO__CTOR_OFFSET UNITYSDK_OFFSET(0x15896180)

inline static constexpr unsigned int FOCKHLMFHAO_TypeDefinitionIndex = 13394;

class FOCKHLMFHAO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* KJLIHGFEBDD; // 0x18
	::System::String* JOKIKPOJEFL; // 0x20
	::EIIBMHPPNEM PCKGGOHFLAO; // 0x28
	::System::String* CLKJHFLAEGG; // 0x38
	::System::Int32 LJMGCJNIMGG; // 0x40
	::System::Int32 BHPCIMNNAGA; // 0x44
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x48
	::System::Byte IBBLKMJBGBE; // 0x49
	::System::Byte FAENICJPIJI; // 0x4A

	::System::Void _ctor(::EIIBMHPPNEM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EIIBMHPPNEM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FOCKHLMFHAO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 JNLCDNBIIFM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOCKHLMFHAO_JNLCDNBIIFM_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOCKHLMFHAO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOCKHLMFHAO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FOCKHLMFHAO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* BEGKPMFMLKI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOCKHLMFHAO_BEGKPMFMLKI_OFFSET))(this);
	}

	::System::String* NKBJMFEMHON()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOCKHLMFHAO_NKBJMFEMHON_OFFSET))(this);
	}

	::System::Int32 DJEBKDDFEBK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOCKHLMFHAO_DJEBKDDFEBK_OFFSET))(this);
	}

	::System::String* FPKDPFFKOBN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOCKHLMFHAO_FPKDPFFKOBN_OFFSET))(this);
	}
};
