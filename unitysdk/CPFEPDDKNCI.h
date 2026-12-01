#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JFDBENHKPOI.h"
#include "unitysdk/System/Object.h"

namespace System::Text { class StringBuilder; }

#define CPFEPDDKNCI_MOMLOCHBPGM_OFFSET UNITYSDK_OFFSET(0x1763F060)

inline static constexpr unsigned int CPFEPDDKNCI_TypeDefinitionIndex = 57921;

class CPFEPDDKNCI : public ::System::Object
{
public:
	static ::System::Text::StringBuilder* MOMLOCHBPGM(::System::Text::StringBuilder* OIGJFODGGEB, ::JFDBENHKPOI JCEFKMOAKNJ)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::JFDBENHKPOI))((::PBYTE)hIl2Cpp + CPFEPDDKNCI_MOMLOCHBPGM_OFFSET))(OIGJFODGGEB, JCEFKMOAKNJ);
	}
};
