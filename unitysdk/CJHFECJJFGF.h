#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define CJHFECJJFGF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x142C9AA0)
#define CJHFECJJFGF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x142C9DC0)
#define CJHFECJJFGF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x142C9B30)
#define CJHFECJJFGF__CTOR_OFFSET UNITYSDK_OFFSET(0x142C9D20)

inline static constexpr unsigned int CJHFECJJFGF_TypeDefinitionIndex = 40301;

class CJHFECJJFGF : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJHFECJJFGF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJHFECJJFGF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CJHFECJJFGF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJHFECJJFGF_BNAEBGCGAEL_OFFSET))(this);
	}
};
