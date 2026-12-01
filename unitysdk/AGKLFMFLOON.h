#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HIKLKJPJKMN.h"
#include "unitysdk/OGMEEMIJDKK.h"

#define AGKLFMFLOON_AHGFACPPHDO_OFFSET UNITYSDK_OFFSET(0x15B005F0)
#define AGKLFMFLOON_LFAJNEFLNPJ_OFFSET UNITYSDK_OFFSET(0x15B00600)
#define AGKLFMFLOON__CTOR_OFFSET UNITYSDK_OFFSET(0x15B005E0)

inline static constexpr unsigned int AGKLFMFLOON_TypeDefinitionIndex = 60720;

class AGKLFMFLOON : public ::HIKLKJPJKMN
{
public:
	::System::Void _ctor(::OGMEEMIJDKK FOGMDAHKDOC)
	{
		return ((::System::Void(*)(::PVOID, ::OGMEEMIJDKK))((::PBYTE)hIl2Cpp + AGKLFMFLOON__CTOR_OFFSET))(this, FOGMDAHKDOC);
	}

	::System::Boolean AHGFACPPHDO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AGKLFMFLOON_AHGFACPPHDO_OFFSET))(this);
	}

	::System::Boolean LFAJNEFLNPJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AGKLFMFLOON_LFAJNEFLNPJ_OFFSET))(this);
	}
};
