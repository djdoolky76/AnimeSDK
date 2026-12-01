#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define CJJFDCDJBPF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13239200)
#define CJJFDCDJBPF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13239800)
#define CJJFDCDJBPF_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x13239420)
#define CJJFDCDJBPF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x132393B0)
#define CJJFDCDJBPF__CTOR_OFFSET UNITYSDK_OFFSET(0x132396A0)

inline static constexpr unsigned int CJJFDCDJBPF_TypeDefinitionIndex = 50907;

class CJJFDCDJBPF : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* LHGIDDFGKPI; // 0x28
	::PALBHFKANAL_1<::System::Int32>* ADIGEPNNPCD; // 0x30
	::PALBHFKANAL_1<::System::String*>* FFMFDFDGFND; // 0x38
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJJFDCDJBPF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJJFDCDJBPF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CJJFDCDJBPF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJJFDCDJBPF_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CJJFDCDJBPF_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
