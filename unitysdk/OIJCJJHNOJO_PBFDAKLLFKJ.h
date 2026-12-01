#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define OIJCJJHNOJO_PBFDAKLLFKJ_KFEPBLHPOEI_OFFSET UNITYSDK_OFFSET(0x1D855C10)
#define OIJCJJHNOJO_PBFDAKLLFKJ_OKMIMPHNFAF_OFFSET UNITYSDK_OFFSET(0x1D855CB0)
#define OIJCJJHNOJO_PBFDAKLLFKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1D855C00)

inline static constexpr unsigned int OIJCJJHNOJO_PBFDAKLLFKJ_TypeDefinitionIndex = 59441;

class OIJCJJHNOJO_PBFDAKLLFKJ : public ::System::Object
{
public:
	::System::Action* GDOGEABLGGD; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIJCJJHNOJO_PBFDAKLLFKJ__CTOR_OFFSET))(this);
	}

	::System::Void KFEPBLHPOEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIJCJJHNOJO_PBFDAKLLFKJ_KFEPBLHPOEI_OFFSET))(this);
	}

	::System::Void OKMIMPHNFAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIJCJJHNOJO_PBFDAKLLFKJ_OKMIMPHNFAF_OFFSET))(this);
	}
};
