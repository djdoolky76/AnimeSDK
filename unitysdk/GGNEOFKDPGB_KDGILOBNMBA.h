#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define GGNEOFKDPGB_KDGILOBNMBA_KOHEDKFIAKK_OFFSET UNITYSDK_OFFSET(0x17E07CD0)
#define GGNEOFKDPGB_KDGILOBNMBA__CTOR_OFFSET UNITYSDK_OFFSET(0x17E07CC0)

inline static constexpr unsigned int GGNEOFKDPGB_KDGILOBNMBA_TypeDefinitionIndex = 58691;

class GGNEOFKDPGB_KDGILOBNMBA : public ::System::Object
{
public:
	::System::Action* FIFFJNGNJFA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGNEOFKDPGB_KDGILOBNMBA__CTOR_OFFSET))(this);
	}

	::System::Void KOHEDKFIAKK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGNEOFKDPGB_KDGILOBNMBA_KOHEDKFIAKK_OFFSET))(this);
	}
};
