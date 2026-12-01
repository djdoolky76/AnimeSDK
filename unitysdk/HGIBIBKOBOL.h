#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MMFBNLNCCJD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define HGIBIBKOBOL_DEMICBDPBLE_OFFSET UNITYSDK_OFFSET(0x141C9D80)
#define HGIBIBKOBOL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x141C9FE0)
#define HGIBIBKOBOL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x141C9EC0)
#define HGIBIBKOBOL_KDCMHBHAMPC_OFFSET UNITYSDK_OFFSET(0x141C9ED0)
#define HGIBIBKOBOL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x141C9D70)
#define HGIBIBKOBOL__CTOR_OFFSET UNITYSDK_OFFSET(0x141C9D60)

inline static constexpr unsigned int HGIBIBKOBOL_TypeDefinitionIndex = 11824;

class HGIBIBKOBOL : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* EIHMPDCBEPE; // 0x18
	::MMFBNLNCCJD PCKGGOHFLAO; // 0x20
	::System::Int32 NFOJOJIANPK; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36

	::System::Void _ctor(::MMFBNLNCCJD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MMFBNLNCCJD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HGIBIBKOBOL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HGIBIBKOBOL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 DEMICBDPBLE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGIBIBKOBOL_DEMICBDPBLE_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HGIBIBKOBOL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* KDCMHBHAMPC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGIBIBKOBOL_KDCMHBHAMPC_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGIBIBKOBOL_DJOBENINBLG_OFFSET))(this);
	}
};
