#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define PLKEEOEEGJM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1DEE4190)
#define PLKEEOEEGJM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1DEE4BF0)
#define PLKEEOEEGJM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1DEE43F0)
#define PLKEEOEEGJM__CTOR_OFFSET UNITYSDK_OFFSET(0x1DEE4A30)

inline static constexpr unsigned int PLKEEOEEGJM_TypeDefinitionIndex = 48640;

class PLKEEOEEGJM : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* NOLGCPFDFKJ; // 0x20
	::PALBHFKANAL_1<::System::String*>* BJCLGBOGMDB; // 0x28
	::PALBHFKANAL_1<::System::Single>* HOCAHADIECI; // 0x30
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x38
	::PALBHFKANAL_1<::System::Single>* EFPCOEKOGNJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLKEEOEEGJM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLKEEOEEGJM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PLKEEOEEGJM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLKEEOEEGJM_BNAEBGCGAEL_OFFSET))(this);
	}
};
