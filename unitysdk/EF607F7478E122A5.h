#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/InputFramework/InputDeviceKind.h"

#define EF607F7478E122A5_F865EC47B1DB9B57_OFFSET UNITYSDK_OFFSET(0xCEE2770)
#define EF607F7478E122A5__CTOR_OFFSET UNITYSDK_OFFSET(0xCEE2760)

inline static constexpr unsigned int EF607F7478E122A5_TypeDefinitionIndex = 16713;

class EF607F7478E122A5 : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF607F7478E122A5__CTOR_OFFSET))(this);
	}

	::System::Boolean F865EC47B1DB9B57(::miHoYo::HYG::InputFramework::InputDeviceKind& E5BF7136563FAB18)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::InputFramework::InputDeviceKind&))((::PBYTE)hIl2Cpp + EF607F7478E122A5_F865EC47B1DB9B57_OFFSET))(this, E5BF7136563FAB18);
	}
};
