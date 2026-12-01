#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HIKLKJPJKMN.h"
#include "unitysdk/OGMEEMIJDKK.h"

#define DOKMMPPACBG_AHGFACPPHDO_OFFSET UNITYSDK_OFFSET(0x1554C5A0)
#define DOKMMPPACBG_ALMGGAMBFIC_OFFSET UNITYSDK_OFFSET(0x1554C5B0)
#define DOKMMPPACBG__CTOR_OFFSET UNITYSDK_OFFSET(0x1554C590)

inline static constexpr unsigned int DOKMMPPACBG_TypeDefinitionIndex = 62191;

class DOKMMPPACBG : public ::HIKLKJPJKMN
{
public:
	::System::Void _ctor(::OGMEEMIJDKK FOGMDAHKDOC)
	{
		return ((::System::Void(*)(::PVOID, ::OGMEEMIJDKK))((::PBYTE)hIl2Cpp + DOKMMPPACBG__CTOR_OFFSET))(this, FOGMDAHKDOC);
	}

	::System::Boolean AHGFACPPHDO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DOKMMPPACBG_AHGFACPPHDO_OFFSET))(this);
	}

	::System::Boolean ALMGGAMBFIC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DOKMMPPACBG_ALMGGAMBFIC_OFFSET))(this);
	}
};
