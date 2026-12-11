#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/InteractionManager_InteractShowType.h"

namespace System { class Action; }
namespace System { class String; }

#define EADBDBA6E1B4AE47__CTOR_OFFSET UNITYSDK_OFFSET(0xAFB3260)

inline static constexpr unsigned int EADBDBA6E1B4AE47_TypeDefinitionIndex = 5729;

class EADBDBA6E1B4AE47 : public ::System::Object
{
public:
	::System::String* AF861BD530DB4C30; // 0x10
	::System::Action* E8F1EBC4782AF93E; // 0x18
	::System::UInt64 A9B23ED6449273D3; // 0x20
	::System::Boolean E6B76E4E056B1DF3; // 0x28
	::System::Boolean EAA5F3FA29B42EE2; // 0x29
	::System::Byte _padding0[0x2];
	::miHoYo::HYG::InteractionManager_InteractShowType BCCE428E3DB09F96; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EADBDBA6E1B4AE47__CTOR_OFFSET))(this);
	}
};
