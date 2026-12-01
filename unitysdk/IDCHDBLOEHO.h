#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
template <typename T> class PALBHFKANAL_1;

#define IDCHDBLOEHO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x169972F0)
#define IDCHDBLOEHO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16997FF0)
#define IDCHDBLOEHO_DJCHPEPEAJO_OFFSET UNITYSDK_OFFSET(0x16998080)
#define IDCHDBLOEHO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x169974F0)
#define IDCHDBLOEHO__CTOR_OFFSET UNITYSDK_OFFSET(0x16997E20)

inline static constexpr unsigned int IDCHDBLOEHO_TypeDefinitionIndex = 83681;

class IDCHDBLOEHO : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::NAKBMNEBOEM* CBJNDANFJDA; // 0x20
	::PALBHFKANAL_1<::System::String*>* NPFPCOOPEPJ; // 0x28
	::PALBHFKANAL_1<::System::String*>* MEAFGOEHCKP; // 0x30
	::KLEAOGNADDK* CODNAKKAIEC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDCHDBLOEHO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDCHDBLOEHO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IDCHDBLOEHO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDCHDBLOEHO_BNAEBGCGAEL_OFFSET))(this);
	}

	static ::System::Collections::Generic::IEnumerator_1<::System::Single>* DJCHPEPEAJO(::EFMNFHEMMBN AADBGMDGJPB)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::EFMNFHEMMBN))((::PBYTE)hIl2Cpp + IDCHDBLOEHO_DJCHPEPEAJO_OFFSET))(AADBGMDGJPB);
	}
};
