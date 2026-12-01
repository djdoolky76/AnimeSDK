#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define GONOKIGPOPD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13A2E480)
#define GONOKIGPOPD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13A2F3A0)
#define GONOKIGPOPD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13A2E6E0)
#define GONOKIGPOPD__CTOR_OFFSET UNITYSDK_OFFSET(0x13A2F1A0)

inline static constexpr unsigned int GONOKIGPOPD_TypeDefinitionIndex = 39711;

class GONOKIGPOPD : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::PALBHFKANAL_1<::System::String*>* GCGIPBOKEPD; // 0x20
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* BIMHFFJEMLA; // 0x28
	::PALBHFKANAL_1<::System::String*>* DNBAGBHBEME; // 0x30
	::NAKBMNEBOEM* PEJFADHCDOK; // 0x38
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GONOKIGPOPD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GONOKIGPOPD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GONOKIGPOPD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GONOKIGPOPD_BNAEBGCGAEL_OFFSET))(this);
	}
};
