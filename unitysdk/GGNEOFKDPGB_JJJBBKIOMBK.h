#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define GGNEOFKDPGB_JJJBBKIOMBK_MFBANCADHEK_OFFSET UNITYSDK_OFFSET(0x17C8F900)
#define GGNEOFKDPGB_JJJBBKIOMBK_MFEEOPNMDFO_OFFSET UNITYSDK_OFFSET(0x17C8F910)
#define GGNEOFKDPGB_JJJBBKIOMBK__CTOR_OFFSET UNITYSDK_OFFSET(0x17C8F8F0)

inline static constexpr unsigned int GGNEOFKDPGB_JJJBBKIOMBK_TypeDefinitionIndex = 58688;

class GGNEOFKDPGB_JJJBBKIOMBK : public ::System::Object
{
public:
	::System::Action* FIFFJNGNJFA; // 0x10
	::System::Boolean LJCMNCLDIBP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGNEOFKDPGB_JJJBBKIOMBK__CTOR_OFFSET))(this);
	}

	::System::Boolean MFBANCADHEK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GGNEOFKDPGB_JJJBBKIOMBK_MFBANCADHEK_OFFSET))(this);
	}

	::System::Void MFEEOPNMDFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGNEOFKDPGB_JJJBBKIOMBK_MFEEOPNMDFO_OFFSET))(this);
	}
};
