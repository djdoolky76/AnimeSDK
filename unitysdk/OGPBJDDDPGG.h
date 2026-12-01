#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define OGPBJDDDPGG_AMAKEFDPHPJ_OFFSET UNITYSDK_OFFSET(0xFC41250)
#define OGPBJDDDPGG_INGEHNKDCBJ_OFFSET UNITYSDK_OFFSET(0xFC411F0)

inline static constexpr unsigned int OGPBJDDDPGG_TypeDefinitionIndex = 47279;

class OGPBJDDDPGG : public ::System::Object
{
public:
	static ::System::String* INGEHNKDCBJ()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + OGPBJDDDPGG_INGEHNKDCBJ_OFFSET))();
	}

	static ::System::Boolean AMAKEFDPHPJ()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + OGPBJDDDPGG_AMAKEFDPHPJ_OFFSET))();
	}
};
