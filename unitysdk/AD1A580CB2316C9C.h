#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::DOAnimation { class DOAConfigTreeNodeBase; }

#define AD1A580CB2316C9C__CTOR_OFFSET UNITYSDK_OFFSET(0xCC75650)

inline static constexpr unsigned int AD1A580CB2316C9C_TypeDefinitionIndex = 15820;

class AD1A580CB2316C9C : public ::System::Object
{
public:
	::miHoYo::HYG::DOAnimation::DOAConfigTreeNodeBase* BC540AF61DCC47B7; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD1A580CB2316C9C__CTOR_OFFSET))(this);
	}
};
