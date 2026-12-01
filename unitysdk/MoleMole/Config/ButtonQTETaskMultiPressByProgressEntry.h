#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ButtonQTETaskEntryBase.h"
#include "unitysdk/MoleMole/RealtimeQTEProgressBarUIWidgetType.h"
#include "unitysdk/MoleMole/RealtimeQTETaskUIProgressBarPositionType.h"

class JNHLIKJIBAF;

#define MOLEMOLE_CONFIG_BUTTONQTETASKMULTIPRESSBYPROGRESSENTRY_CREATEREALTIMEQTETASK_OFFSET UNITYSDK_OFFSET(0x13651BB0)
#define MOLEMOLE_CONFIG_BUTTONQTETASKMULTIPRESSBYPROGRESSENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x13651C30)
#define MOLEMOLE_CONFIG_BUTTONQTETASKMULTIPRESSBYPROGRESSENTRY___BASE_CREATEREALTIMEQTETASK_OFFSET UNITYSDK_OFFSET(0x13651CB0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ButtonQTETaskMultiPressByProgressEntry_TypeDefinitionIndex = 93158;

	class ButtonQTETaskMultiPressByProgressEntry : public ::MoleMole::Config::ButtonQTETaskEntryBase
	{
	public:
		::System::Single MaxProgress; // 0xA8
		::System::Single InitialProgress; // 0xAC
		::System::Single AutoProgressDecrease; // 0xB0
		::System::Single ProgressIncreaseOnPress; // 0xB4
		::System::Single PressIntervalTimeThreshold; // 0xB8
		::System::Boolean EmptyProgressFail; // 0xBC
		::System::Byte _padding0[0x3];
		::MoleMole::RealtimeQTEProgressBarUIWidgetType ProgressBarUIWidgetType; // 0xC0
		::MoleMole::RealtimeQTETaskUIProgressBarPositionType UIProgressBarPositionType; // 0xC4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_BUTTONQTETASKMULTIPRESSBYPROGRESSENTRY__CTOR_OFFSET))(this);
		}

		::JNHLIKJIBAF* CreateRealtimeQTETask()
		{
			return ((::JNHLIKJIBAF*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_BUTTONQTETASKMULTIPRESSBYPROGRESSENTRY_CREATEREALTIMEQTETASK_OFFSET))(this);
		}

		::JNHLIKJIBAF* __base_CreateRealtimeQTETask()
		{
			return ((::JNHLIKJIBAF*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_BUTTONQTETASKMULTIPRESSBYPROGRESSENTRY___BASE_CREATEREALTIMEQTETASK_OFFSET))(this);
		}
	};
}
