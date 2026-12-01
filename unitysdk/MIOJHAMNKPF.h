#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define MIOJHAMNKPF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13208F00)
#define MIOJHAMNKPF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13209250)
#define MIOJHAMNKPF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13208FD0)
#define MIOJHAMNKPF__CTOR_OFFSET UNITYSDK_OFFSET(0x13209160)

inline static constexpr unsigned int MIOJHAMNKPF_TypeDefinitionIndex = 74842;

class MIOJHAMNKPF : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* FDMLMBNECIJ; // 0x18
	::KELKHOPINGK_1<::System::Int32>* KDONHKGAMKP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIOJHAMNKPF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIOJHAMNKPF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MIOJHAMNKPF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIOJHAMNKPF_BNAEBGCGAEL_OFFSET))(this);
	}
};
