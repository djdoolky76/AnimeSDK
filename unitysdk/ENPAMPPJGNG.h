#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NCCPBPMNGKF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define ENPAMPPJGNG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19F4C780)
#define ENPAMPPJGNG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19F4CD30)
#define ENPAMPPJGNG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19F4C810)
#define ENPAMPPJGNG_MJJOMKGFPJH_OFFSET UNITYSDK_OFFSET(0x19F4CB30)
#define ENPAMPPJGNG__CTOR_OFFSET UNITYSDK_OFFSET(0x19F4CC90)

inline static constexpr unsigned int ENPAMPPJGNG_TypeDefinitionIndex = 67791;

class ENPAMPPJGNG : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* EMBFBAEFPMG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENPAMPPJGNG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENPAMPPJGNG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ENPAMPPJGNG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	static ::System::Void MJJOMKGFPJH(::NCCPBPMNGKF* PKHALNPJHMF, ::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::NCCPBPMNGKF*, ::System::String*))((::PBYTE)hIl2Cpp + ENPAMPPJGNG_MJJOMKGFPJH_OFFSET))(PKHALNPJHMF, GJAIDBBKNBF);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENPAMPPJGNG_BNAEBGCGAEL_OFFSET))(this);
	}
};
