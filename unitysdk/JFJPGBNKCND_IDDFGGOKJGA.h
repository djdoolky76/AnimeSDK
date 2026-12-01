#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define JFJPGBNKCND_IDDFGGOKJGA_OCCLJDHIKNK_OFFSET UNITYSDK_OFFSET(0x1C914540)
#define JFJPGBNKCND_IDDFGGOKJGA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C914530)

inline static constexpr unsigned int JFJPGBNKCND_IDDFGGOKJGA_TypeDefinitionIndex = 96352;

class JFJPGBNKCND_IDDFGGOKJGA : public ::System::Object
{
public:
	::System::Action* LIKBBMAJKPK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFJPGBNKCND_IDDFGGOKJGA__CTOR_OFFSET))(this);
	}

	::System::Void OCCLJDHIKNK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFJPGBNKCND_IDDFGGOKJGA_OCCLJDHIKNK_OFFSET))(this);
	}
};
