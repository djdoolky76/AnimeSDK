#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::PC::OS { class HoYoChannelShowTextEntryResult; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_PC_OS_HOYOCHANNEL___C__DISPLAYCLASS98_0__CTOR_OFFSET UNITYSDK_OFFSET(0x140DE1D0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL___C__DISPLAYCLASS98_0__SHOWVIRTUALKEYBOARD_B__0_OFFSET UNITYSDK_OFFSET(0x140DE1E0)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int HoYoChannel___c__DisplayClass98_0_TypeDefinitionIndex = 45514;

	class HoYoChannel___c__DisplayClass98_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::String*>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL___C__DISPLAYCLASS98_0__CTOR_OFFSET))(this);
		}

		::System::Void _ShowVirtualKeyboard_b__0(::MiHoYo::SDK::PC::OS::HoYoChannelShowTextEntryResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelShowTextEntryResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL___C__DISPLAYCLASS98_0__SHOWVIRTUALKEYBOARD_B__0_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
