#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPGHFJAFHON.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define LFCCDOFCFPL_DAMNNBDKCGE_OFFSET UNITYSDK_OFFSET(0x182610C0)
#define LFCCDOFCFPL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18261570)
#define LFCCDOFCFPL_EKJBKNHJNBH_OFFSET UNITYSDK_OFFSET(0x18261310)
#define LFCCDOFCFPL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18261420)
#define LFCCDOFCFPL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18261660)
#define LFCCDOFCFPL_MBDJEGKABAO_OFFSET UNITYSDK_OFFSET(0x18261430)
#define LFCCDOFCFPL_OMCDJMBNONP_OFFSET UNITYSDK_OFFSET(0x182611D0)
#define LFCCDOFCFPL__CTOR_OFFSET UNITYSDK_OFFSET(0x182610B0)

inline static constexpr unsigned int LFCCDOFCFPL_TypeDefinitionIndex = 10466;

class LFCCDOFCFPL : public ::System::Object
{
public:
	::System::String* IMGHOPGFOLN; // 0x10
	::System::String* DFMNMBJJLEL; // 0x18
	::KPGHFJAFHON PCKGGOHFLAO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 MIJMAJJJNGF; // 0x3C
	::System::Int32 DJCFPFGHKDF; // 0x40

	::System::Void _ctor(::KPGHFJAFHON PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KPGHFJAFHON, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LFCCDOFCFPL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* DAMNNBDKCGE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCCDOFCFPL_DAMNNBDKCGE_OFFSET))(this);
	}

	::System::Int32 OMCDJMBNONP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCCDOFCFPL_OMCDJMBNONP_OFFSET))(this);
	}

	::System::String* EKJBKNHJNBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCCDOFCFPL_EKJBKNHJNBH_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LFCCDOFCFPL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 MBDJEGKABAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCCDOFCFPL_MBDJEGKABAO_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCCDOFCFPL_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCCDOFCFPL_LHFANFEPJHL_OFFSET))(this);
	}
};
