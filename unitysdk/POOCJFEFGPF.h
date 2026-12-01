#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define POOCJFEFGPF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1313D0A0)
#define POOCJFEFGPF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1313D570)
#define POOCJFEFGPF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1313D250)
#define POOCJFEFGPF__CTOR_OFFSET UNITYSDK_OFFSET(0x1313D430)

inline static constexpr unsigned int POOCJFEFGPF_TypeDefinitionIndex = 44589;

class POOCJFEFGPF : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::PALBHFKANAL_1<::System::String*>* FNJHNOAJFMA; // 0x20
	::PALBHFKANAL_1<::UnityEngine::Vector3>* OPADCGABLPJ; // 0x28
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POOCJFEFGPF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POOCJFEFGPF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + POOCJFEFGPF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POOCJFEFGPF_BNAEBGCGAEL_OFFSET))(this);
	}
};
