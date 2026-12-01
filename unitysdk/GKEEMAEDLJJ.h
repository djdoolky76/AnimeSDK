#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFKPHMKOAEL.h"
#include "unitysdk/System/Object.h"

namespace System::Text { class StringBuilder; }

#define GKEEMAEDLJJ_MOJDEBKBJPF_OFFSET UNITYSDK_OFFSET(0x17C9F710)
#define GKEEMAEDLJJ_OOPIDMLDDKF_OFFSET UNITYSDK_OFFSET(0x17C9F890)

inline static constexpr unsigned int GKEEMAEDLJJ_TypeDefinitionIndex = 88567;

class GKEEMAEDLJJ : public ::System::Object
{
public:
	static ::System::Text::StringBuilder* MOJDEBKBJPF(::System::Text::StringBuilder* OIGJFODGGEB, ::AFKPHMKOAEL EJBIFLEJEOH)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::AFKPHMKOAEL))((::PBYTE)hIl2Cpp + GKEEMAEDLJJ_MOJDEBKBJPF_OFFSET))(OIGJFODGGEB, EJBIFLEJEOH);
	}

	static ::System::Text::StringBuilder* OOPIDMLDDKF(::System::Text::StringBuilder* OIGJFODGGEB, ::System::Int64 AEPAOOJPCLJ)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::System::Int64))((::PBYTE)hIl2Cpp + GKEEMAEDLJJ_OOPIDMLDDKF_OFFSET))(OIGJFODGGEB, AEPAOOJPCLJ);
	}
};
