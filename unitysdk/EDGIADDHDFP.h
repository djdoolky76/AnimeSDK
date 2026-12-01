#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HPIFEEEPLDN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EDGIADDHDFP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x174ED4F0)
#define EDGIADDHDFP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x174ED5E0)
#define EDGIADDHDFP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x174ED5F0)
#define EDGIADDHDFP_MBJDMDKBOFC_OFFSET UNITYSDK_OFFSET(0x174ED3E0)
#define EDGIADDHDFP__CTOR_OFFSET UNITYSDK_OFFSET(0x174ED3D0)

inline static constexpr unsigned int EDGIADDHDFP_TypeDefinitionIndex = 17002;

class EDGIADDHDFP : public ::System::Object
{
public:
	::HPIFEEEPLDN PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* DFJKAPCLFHB; // 0x28
	::System::Byte FAENICJPIJI; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32

	::System::Void _ctor(::HPIFEEEPLDN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HPIFEEEPLDN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EDGIADDHDFP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* MBJDMDKBOFC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGIADDHDFP_MBJDMDKBOFC_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGIADDHDFP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EDGIADDHDFP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGIADDHDFP_LHFANFEPJHL_OFFSET))(this);
	}
};
