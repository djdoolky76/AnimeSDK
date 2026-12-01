#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PLJFDPOBEDO.h"

namespace System { class String; }

#define JGJHIIKJLIK_FNNKAKNFLII_JEBHKICAAFK_OFFSET UNITYSDK_OFFSET(0x14716090)
#define JGJHIIKJLIK_FNNKAKNFLII__CTOR_OFFSET UNITYSDK_OFFSET(0x14716080)

inline static constexpr unsigned int JGJHIIKJLIK_FNNKAKNFLII_TypeDefinitionIndex = 88975;

class JGJHIIKJLIK_FNNKAKNFLII : public ::System::Object
{
public:
	::System::String* GDNBCIDDGGF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGJHIIKJLIK_FNNKAKNFLII__CTOR_OFFSET))(this);
	}

	::System::Boolean JEBHKICAAFK(::PLJFDPOBEDO PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::PLJFDPOBEDO))((::PBYTE)hIl2Cpp + JGJHIIKJLIK_FNNKAKNFLII_JEBHKICAAFK_OFFSET))(this, PHHDCIKMJBO);
	}
};
