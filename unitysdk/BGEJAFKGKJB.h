#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define BGEJAFKGKJB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14C84040)
#define BGEJAFKGKJB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14C84410)
#define BGEJAFKGKJB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14C84110)
#define BGEJAFKGKJB__CTOR_OFFSET UNITYSDK_OFFSET(0x14C84320)

inline static constexpr unsigned int BGEJAFKGKJB_TypeDefinitionIndex = 50742;

class BGEJAFKGKJB : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* FFMFDFDGFND; // 0x18
	::KELKHOPINGK_1<::System::Boolean>* OPOFDMMLMAN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEJAFKGKJB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEJAFKGKJB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BGEJAFKGKJB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEJAFKGKJB_BNAEBGCGAEL_OFFSET))(this);
	}
};
