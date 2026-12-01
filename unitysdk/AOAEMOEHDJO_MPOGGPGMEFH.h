#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AOAEMOEHDJO;
namespace System { class Action; }

#define AOAEMOEHDJO_MPOGGPGMEFH_BEMEFJMFGOE_OFFSET UNITYSDK_OFFSET(0x14C588C0)
#define AOAEMOEHDJO_MPOGGPGMEFH__CTOR_OFFSET UNITYSDK_OFFSET(0x14C588B0)

inline static constexpr unsigned int AOAEMOEHDJO_MPOGGPGMEFH_TypeDefinitionIndex = 57256;

class AOAEMOEHDJO_MPOGGPGMEFH : public ::System::Object
{
public:
	::AOAEMOEHDJO* FNBOEMNMCMG; // 0x10
	::System::Action* HIBDKKAFCIB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAEMOEHDJO_MPOGGPGMEFH__CTOR_OFFSET))(this);
	}

	::System::Void BEMEFJMFGOE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAEMOEHDJO_MPOGGPGMEFH_BEMEFJMFGOE_OFFSET))(this);
	}
};
