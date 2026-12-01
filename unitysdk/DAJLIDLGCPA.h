#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Text { class StringBuilder; }

#define DAJLIDLGCPA_PPGGLNFJAGE_OFFSET UNITYSDK_OFFSET(0x192EC7A0)

inline static constexpr unsigned int DAJLIDLGCPA_TypeDefinitionIndex = 61565;

class DAJLIDLGCPA : public ::System::Object
{
public:
	static ::System::Text::StringBuilder* PPGGLNFJAGE(::System::Text::StringBuilder* OIGJFODGGEB, ::System::UInt32 EBBEDBFHHEI)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::System::UInt32))((::PBYTE)hIl2Cpp + DAJLIDLGCPA_PPGGLNFJAGE_OFFSET))(OIGJFODGGEB, EBBEDBFHHEI);
	}
};
