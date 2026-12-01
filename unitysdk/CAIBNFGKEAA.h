#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define CAIBNFGKEAA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x177C84B0)
#define CAIBNFGKEAA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x177C8A80)
#define CAIBNFGKEAA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x177C8660)
#define CAIBNFGKEAA__CTOR_OFFSET UNITYSDK_OFFSET(0x177C8940)

inline static constexpr unsigned int CAIBNFGKEAA_TypeDefinitionIndex = 60546;

class CAIBNFGKEAA : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::KELKHOPINGK_1<::System::Boolean>* MHJDMJCHCHE; // 0x20
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x28
	::KLEAOGNADDK* CODNAKKAIEC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIBNFGKEAA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIBNFGKEAA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CAIBNFGKEAA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIBNFGKEAA_BNAEBGCGAEL_OFFSET))(this);
	}
};
