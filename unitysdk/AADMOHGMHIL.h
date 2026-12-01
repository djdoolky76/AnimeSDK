#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JHKJCMCACGI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define AADMOHGMHIL_ABPAALDJKPF_OFFSET UNITYSDK_OFFSET(0x1CF6F890)
#define AADMOHGMHIL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1CF6F9E0)
#define AADMOHGMHIL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1CF6F880)
#define AADMOHGMHIL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1CF6F9D0)
#define AADMOHGMHIL__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF6F870)

inline static constexpr unsigned int AADMOHGMHIL_TypeDefinitionIndex = 16370;

class AADMOHGMHIL : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::JHKJCMCACGI PCKGGOHFLAO; // 0x18
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x28
	::System::Byte NALJFKDIGOE; // 0x29
	::System::Byte FAENICJPIJI; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 HKHNLCKHLJD; // 0x2C

	::System::Void _ctor(::JHKJCMCACGI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JHKJCMCACGI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AADMOHGMHIL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AADMOHGMHIL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 ABPAALDJKPF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AADMOHGMHIL_ABPAALDJKPF_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AADMOHGMHIL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADMOHGMHIL_DJOBENINBLG_OFFSET))(this);
	}
};
