#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOKMBNIIBAP.h"
#include "unitysdk/IKLILPJBEIO.h"

namespace System { class String; }

#define OJCJMDFMJNF_DCIIBCLHNOF_OFFSET UNITYSDK_OFFSET(0x17A1E440)
#define OJCJMDFMJNF_DMBGPDPHOEK_OFFSET UNITYSDK_OFFSET(0x17A1E610)
#define OJCJMDFMJNF_DMJHJBKFNMK_OFFSET UNITYSDK_OFFSET(0x17A1E6C0)
#define OJCJMDFMJNF_DPBEAHNFLPB_OFFSET UNITYSDK_OFFSET(0x17A1E5A0)
#define OJCJMDFMJNF__CTOR_OFFSET UNITYSDK_OFFSET(0x17A1E420)

inline static constexpr unsigned int OJCJMDFMJNF_TypeDefinitionIndex = 63762;

class OJCJMDFMJNF : public ::EOKMBNIIBAP
{
public:
	::System::Void _ctor(::IKLILPJBEIO MOHCGMGKIAL)
	{
		return ((::System::Void(*)(::PVOID, ::IKLILPJBEIO))((::PBYTE)hIl2Cpp + OJCJMDFMJNF__CTOR_OFFSET))(this, MOHCGMGKIAL);
	}

	::System::Void DCIIBCLHNOF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJCJMDFMJNF_DCIIBCLHNOF_OFFSET))(this);
	}

	::System::String* DPBEAHNFLPB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJCJMDFMJNF_DPBEAHNFLPB_OFFSET))(this);
	}

	::System::String* DMBGPDPHOEK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJCJMDFMJNF_DMBGPDPHOEK_OFFSET))(this);
	}

	::System::Void DMJHJBKFNMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJCJMDFMJNF_DMJHJBKFNMK_OFFSET))(this);
	}
};
