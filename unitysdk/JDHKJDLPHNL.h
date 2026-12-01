#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define JDHKJDLPHNL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17855980)
#define JDHKJDLPHNL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17855D40)
#define JDHKJDLPHNL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17855A10)
#define JDHKJDLPHNL__CTOR_OFFSET UNITYSDK_OFFSET(0x17855CA0)

inline static constexpr unsigned int JDHKJDLPHNL_TypeDefinitionIndex = 53571;

class JDHKJDLPHNL : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* EJJLFLJJOLG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDHKJDLPHNL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDHKJDLPHNL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JDHKJDLPHNL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDHKJDLPHNL_BNAEBGCGAEL_OFFSET))(this);
	}
};
