#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class MHGFHLMIJEA;
class NAKBMNEBOEM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
template <typename T> class PALBHFKANAL_1;

#define FPMLJJKAABA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x160541E0)
#define FPMLJJKAABA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16054C40)
#define FPMLJJKAABA_LFIPENNJGEO_OFFSET UNITYSDK_OFFSET(0x16054CD0)
#define FPMLJJKAABA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16054500)
#define FPMLJJKAABA__CTOR_OFFSET UNITYSDK_OFFSET(0x160549C0)

inline static constexpr unsigned int FPMLJJKAABA_TypeDefinitionIndex = 45413;

class FPMLJJKAABA : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::NAKBMNEBOEM* FEPBELJLAKH; // 0x20
	::PALBHFKANAL_1<::System::Single>* IOCPIEOLNJL; // 0x28
	::PALBHFKANAL_1<::System::String*>* JODHBAEAFNH; // 0x30
	::PALBHFKANAL_1<::System::String*>* NGEOCCAHMKB; // 0x38
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x40
	::PALBHFKANAL_1<::System::Boolean>* MLGIENFAAHA; // 0x48
	::PALBHFKANAL_1<::MHGFHLMIJEA*>* DFJIILFLLOI; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPMLJJKAABA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPMLJJKAABA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FPMLJJKAABA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPMLJJKAABA_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* LFIPENNJGEO(::EFMNFHEMMBN AADBGMDGJPB)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::EFMNFHEMMBN))((::PBYTE)hIl2Cpp + FPMLJJKAABA_LFIPENNJGEO_OFFSET))(this, AADBGMDGJPB);
	}
};
