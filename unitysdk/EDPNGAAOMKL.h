#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define EDPNGAAOMKL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1AC6DDF0)
#define EDPNGAAOMKL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1AC6E090)
#define EDPNGAAOMKL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1AC6DE80)
#define EDPNGAAOMKL__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC6DFF0)

inline static constexpr unsigned int EDPNGAAOMKL_TypeDefinitionIndex = 40488;

class EDPNGAAOMKL : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDPNGAAOMKL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDPNGAAOMKL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EDPNGAAOMKL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDPNGAAOMKL_BNAEBGCGAEL_OFFSET))(this);
	}
};
