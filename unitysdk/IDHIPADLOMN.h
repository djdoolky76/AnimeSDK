#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMIKDMMNCJO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define IDHIPADLOMN_AOEJOBOJMCF_OFFSET UNITYSDK_OFFSET(0x14958660)
#define IDHIPADLOMN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x14958770)
#define IDHIPADLOMN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x14958650)
#define IDHIPADLOMN_INEFLNILLKJ_OFFSET UNITYSDK_OFFSET(0x14958860)
#define IDHIPADLOMN_JPDDLCJENPO_OFFSET UNITYSDK_OFFSET(0x14958510)
#define IDHIPADLOMN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x14958970)
#define IDHIPADLOMN__CTOR_OFFSET UNITYSDK_OFFSET(0x14958500)

inline static constexpr unsigned int IDHIPADLOMN_TypeDefinitionIndex = 12446;

class IDHIPADLOMN : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::HMIKDMMNCJO PCKGGOHFLAO; // 0x18
	::System::String* FAPEKNGKEBA; // 0x28
	::System::String* HOHDAOMNFFI; // 0x30
	::System::Byte FAENICJPIJI; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 AIPEJBNBIGP; // 0x3C

	::System::Void _ctor(::HMIKDMMNCJO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HMIKDMMNCJO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IDHIPADLOMN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 JPDDLCJENPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDHIPADLOMN_JPDDLCJENPO_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IDHIPADLOMN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* AOEJOBOJMCF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDHIPADLOMN_AOEJOBOJMCF_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDHIPADLOMN_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* INEFLNILLKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDHIPADLOMN_INEFLNILLKJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IDHIPADLOMN_LHFANFEPJHL_OFFSET))(this);
	}
};
