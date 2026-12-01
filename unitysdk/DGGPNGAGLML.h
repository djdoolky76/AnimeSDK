#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CHBFELLEJKD.h"

namespace System { class String; }

#define DGGPNGAGLML_FICAMCLDDFE_OFFSET UNITYSDK_OFFSET(0x196401E0)
#define DGGPNGAGLML_IKINCMEPNNH_OFFSET UNITYSDK_OFFSET(0x196401F0)

inline static constexpr unsigned int DGGPNGAGLML_TypeDefinitionIndex = 48896;

class DGGPNGAGLML : public ::System::Object
{
public:
	static ::CHBFELLEJKD FICAMCLDDFE()
	{
		return ((::CHBFELLEJKD(*)())((::PBYTE)hIl2Cpp + DGGPNGAGLML_FICAMCLDDFE_OFFSET))();
	}

	static ::CHBFELLEJKD IKINCMEPNNH(::System::String* BCEPDKEODDN)
	{
		return ((::CHBFELLEJKD(*)(::System::String*))((::PBYTE)hIl2Cpp + DGGPNGAGLML_IKINCMEPNNH_OFFSET))(BCEPDKEODDN);
	}
};
