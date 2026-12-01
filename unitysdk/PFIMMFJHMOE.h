#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define PFIMMFJHMOE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1C193720)
#define PFIMMFJHMOE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1C193DF0)
#define PFIMMFJHMOE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1C193980)
#define PFIMMFJHMOE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C193BF0)

inline static constexpr unsigned int PFIMMFJHMOE_TypeDefinitionIndex = 59939;

class PFIMMFJHMOE : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* EFPOPLPKIGI; // 0x20
	::PALBHFKANAL_1<::System::Int32>* LDLGCFOBBJO; // 0x28
	::PALBHFKANAL_1<::System::Int32>* CDCEDOAEHFB; // 0x30
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x38
	::KLEAOGNADDK* KEEFEKFBIMA; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFIMMFJHMOE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFIMMFJHMOE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PFIMMFJHMOE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFIMMFJHMOE_BNAEBGCGAEL_OFFSET))(this);
	}
};
