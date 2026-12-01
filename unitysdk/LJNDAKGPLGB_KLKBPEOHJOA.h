#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define LJNDAKGPLGB_KLKBPEOHJOA_FJDPHHEFIEG_OFFSET UNITYSDK_OFFSET(0x12666CD0)
#define LJNDAKGPLGB_KLKBPEOHJOA__CTOR_OFFSET UNITYSDK_OFFSET(0x12666CC0)

inline static constexpr unsigned int LJNDAKGPLGB_KLKBPEOHJOA_TypeDefinitionIndex = 75830;

class LJNDAKGPLGB_KLKBPEOHJOA : public ::System::Object
{
public:
	::System::Action* FIAFHEHKEAG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_KLKBPEOHJOA__CTOR_OFFSET))(this);
	}

	::System::Void FJDPHHEFIEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_KLKBPEOHJOA_FJDPHHEFIEG_OFFSET))(this);
	}
};
