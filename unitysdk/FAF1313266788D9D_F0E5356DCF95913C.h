#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"

namespace System { class Action; }

#define FAF1313266788D9D_F0E5356DCF95913C_F00CE3E10549D308_OFFSET UNITYSDK_OFFSET(0x8A3E8C0)
#define FAF1313266788D9D_F0E5356DCF95913C__CTOR_OFFSET UNITYSDK_OFFSET(0x8A37130)

inline static constexpr unsigned int FAF1313266788D9D_F0E5356DCF95913C_TypeDefinitionIndex = 20241;

class FAF1313266788D9D_F0E5356DCF95913C : public ::System::Object
{
public:
	::System::Action* E75A9DFA70ED8BE3; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAF1313266788D9D_F0E5356DCF95913C__CTOR_OFFSET))(this);
	}

	::System::Void F00CE3E10549D308(::miHoYo::HYG::ATL::ATLEndInfo B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + FAF1313266788D9D_F0E5356DCF95913C_F00CE3E10549D308_OFFSET))(this, B3024CD6CFE45067);
	}
};
