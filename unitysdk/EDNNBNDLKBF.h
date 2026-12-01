#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define EDNNBNDLKBF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1AC6CCE0)
#define EDNNBNDLKBF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1AC6D730)
#define EDNNBNDLKBF_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x1AC6CFC0)
#define EDNNBNDLKBF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1AC6CF50)
#define EDNNBNDLKBF__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC6D4F0)

inline static constexpr unsigned int EDNNBNDLKBF_TypeDefinitionIndex = 43310;

class EDNNBNDLKBF : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* KLOPGGPNMEJ; // 0x28
	::PALBHFKANAL_1<::System::String*>* GJHMFCHHFBI; // 0x30
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x38
	::PALBHFKANAL_1<::System::String*>* ACDHFLMDANN; // 0x40
	::KLEAOGNADDK* ADFDCJJNPFP; // 0x48
	::PALBHFKANAL_1<::System::String*>* JNHJKHGGGDO; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNNBNDLKBF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNNBNDLKBF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EDNNBNDLKBF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EDNNBNDLKBF_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNNBNDLKBF_BNAEBGCGAEL_OFFSET))(this);
	}
};
