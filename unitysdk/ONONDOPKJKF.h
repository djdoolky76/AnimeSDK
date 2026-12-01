#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGHHIFMLHIP.h"
#include "unitysdk/LNPHFPJPOHO.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define ONONDOPKJKF_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x116C8320)
#define ONONDOPKJKF_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x116C84A0)
#define ONONDOPKJKF__CTOR_OFFSET UNITYSDK_OFFSET(0x116C83E0)

inline static constexpr unsigned int ONONDOPKJKF_TypeDefinitionIndex = 43892;

class ONONDOPKJKF : public ::LNPHFPJPOHO
{
public:
	::System::Collections::Generic::List_1<::HGHHIFMLHIP>* JCOICCHLDID; // 0x90
	::System::Single HKPOOOOEIKF; // 0x98
	::System::Single AOIPEPEOFHB; // 0x9C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONDOPKJKF__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONDOPKJKF_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONDOPKJKF_DMCMALDCCNL_OFFSET))(this);
	}
};
