#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLJDJHCLKDP.h"
#include "unitysdk/OOPDONHKCCP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define IAOEPHAEJKO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x14956880)
#define IAOEPHAEJKO_EEGNHCNAELP_OFFSET UNITYSDK_OFFSET(0x14956980)
#define IAOEPHAEJKO_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x14956BE0)
#define IAOEPHAEJKO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x14956970)
#define IAOEPHAEJKO_JEPCAOIJNHG_OFFSET UNITYSDK_OFFSET(0x14956AD0)
#define IAOEPHAEJKO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x14956AC0)
#define IAOEPHAEJKO__CTOR_OFFSET UNITYSDK_OFFSET(0x14956870)

inline static constexpr unsigned int IAOEPHAEJKO_TypeDefinitionIndex = 12580;

class IAOEPHAEJKO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::OOPDONHKCCP PCKGGOHFLAO; // 0x18
	::System::String* LFPJCJEEGIO; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::DLJDJHCLKDP LJABIPAADGI; // 0x34
	::System::Int32 MKBOALJNGDB; // 0x38

	::System::Void _ctor(::OOPDONHKCCP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OOPDONHKCCP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IAOEPHAEJKO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAOEPHAEJKO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IAOEPHAEJKO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::DLJDJHCLKDP EEGNHCNAELP()
	{
		return ((::DLJDJHCLKDP(*)(::PVOID))((::PBYTE)hIl2Cpp + IAOEPHAEJKO_EEGNHCNAELP_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IAOEPHAEJKO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* JEPCAOIJNHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAOEPHAEJKO_JEPCAOIJNHG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IAOEPHAEJKO_GCBPCEEKCKB_OFFSET))(this);
	}
};
