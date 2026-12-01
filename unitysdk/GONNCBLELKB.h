#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;

#define GONNCBLELKB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13A2DD10)
#define GONNCBLELKB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13A2E470)
#define GONNCBLELKB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13A2DDF0)
#define GONNCBLELKB__CTOR_OFFSET UNITYSDK_OFFSET(0x13A2E380)

inline static constexpr unsigned int GONNCBLELKB_TypeDefinitionIndex = 73847;

class GONNCBLELKB : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* FBAGFHIEKCH; // 0x28
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Object*>*>* PLJJEBMAOGC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GONNCBLELKB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GONNCBLELKB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GONNCBLELKB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GONNCBLELKB_BNAEBGCGAEL_OFFSET))(this);
	}
};
