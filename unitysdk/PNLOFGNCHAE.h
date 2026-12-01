#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JKHLFEHCMMP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define PNLOFGNCHAE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1EDC9510)
#define PNLOFGNCHAE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1EDC9600)
#define PNLOFGNCHAE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1EDC9610)
#define PNLOFGNCHAE_MFFANKFLKOP_OFFSET UNITYSDK_OFFSET(0x1EDC9620)
#define PNLOFGNCHAE__CTOR_OFFSET UNITYSDK_OFFSET(0x1EDC9500)

inline static constexpr unsigned int PNLOFGNCHAE_TypeDefinitionIndex = 13089;

class PNLOFGNCHAE : public ::System::Object
{
public:
	::JKHLFEHCMMP PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x28
	::System::Byte FAENICJPIJI; // 0x29
	::System::Byte IBBLKMJBGBE; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 EJOBNKDFEFE; // 0x2C

	::System::Void _ctor(::JKHLFEHCMMP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JKHLFEHCMMP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PNLOFGNCHAE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNLOFGNCHAE_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PNLOFGNCHAE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PNLOFGNCHAE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 MFFANKFLKOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNLOFGNCHAE_MFFANKFLKOP_OFFSET))(this);
	}
};
