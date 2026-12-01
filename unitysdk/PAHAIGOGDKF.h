#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define PAHAIGOGDKF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x165DB440)
#define PAHAIGOGDKF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x165DBA60)
#define PAHAIGOGDKF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x165DB580)
#define PAHAIGOGDKF__CTOR_OFFSET UNITYSDK_OFFSET(0x165DB960)

inline static constexpr unsigned int PAHAIGOGDKF_TypeDefinitionIndex = 45983;

class PAHAIGOGDKF : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CMBGOPMGHIE; // 0x18
	::PALBHFKANAL_1<::System::String*>* FFMFDFDGFND; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHAIGOGDKF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHAIGOGDKF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PAHAIGOGDKF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHAIGOGDKF_BNAEBGCGAEL_OFFSET))(this);
	}
};
