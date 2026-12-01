#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PKIBFJGHMOE.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define PBELNHKGKNG_ANENFAEELPI_OFFSET UNITYSDK_OFFSET(0x195915B0)
#define PBELNHKGKNG_CPFBFGEGKKK_OFFSET UNITYSDK_OFFSET(0x19591480)
#define PBELNHKGKNG_GFMBKJIAIPB_OFFSET UNITYSDK_OFFSET(0x19591200)
#define PBELNHKGKNG_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x19591280)
#define PBELNHKGKNG_MGMEOAKCING_OFFSET UNITYSDK_OFFSET(0x19591500)
#define PBELNHKGKNG_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x19591630)
#define PBELNHKGKNG__CTOR_OFFSET UNITYSDK_OFFSET(0x195911F0)

inline static constexpr unsigned int PBELNHKGKNG_TypeDefinitionIndex = 56479;

class PBELNHKGKNG : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* LAAHMHHIJAF; // 0x10
	::PKIBFJGHMOE JCNPBHNNIJB; // 0x18
	::System::Int32 LPFEIGIOAHL; // 0x28
	::System::Int32 GNKFPHNMFBG; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBELNHKGKNG__CTOR_OFFSET))(this);
	}

	::System::Void GFMBKJIAIPB(::System::Action_1<::System::Int32>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + PBELNHKGKNG_GFMBKJIAIPB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KBMCCJFGBFI(::System::Int32 LPFEIGIOAHL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PBELNHKGKNG_KBMCCJFGBFI_OFFSET))(this, LPFEIGIOAHL);
	}

	::System::Void CPFBFGEGKKK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBELNHKGKNG_CPFBFGEGKKK_OFFSET))(this);
	}

	::System::Void MGMEOAKCING()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBELNHKGKNG_MGMEOAKCING_OFFSET))(this);
	}

	::System::Void ANENFAEELPI(::System::Action_1<::System::Int32>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + PBELNHKGKNG_ANENFAEELPI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBELNHKGKNG_NBKJJDCPCPM_OFFSET))(this);
	}
};
