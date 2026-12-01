#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKCIJDJOBJP.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define IFMMJHPEDLB_DPAKNLDIPAF_OFFSET UNITYSDK_OFFSET(0x16595470)

inline static constexpr unsigned int IFMMJHPEDLB_TypeDefinitionIndex = 86224;

class IFMMJHPEDLB : public ::System::Object
{
public:
	static ::System::String* DPAKNLDIPAF(::GKCIJDJOBJP FEHLFNMMAKH)
	{
		return ((::System::String*(*)(::GKCIJDJOBJP))((::PBYTE)hIl2Cpp + IFMMJHPEDLB_DPAKNLDIPAF_OFFSET))(FEHLFNMMAKH);
	}
};
