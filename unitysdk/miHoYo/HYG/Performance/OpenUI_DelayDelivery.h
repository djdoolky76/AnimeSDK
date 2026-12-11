#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BackPackType.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_DELAYDELIVERY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAA6A420)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_DELAYDELIVERY_INVOKE_OFFSET UNITYSDK_OFFSET(0xAA6A5D0)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_DELAYDELIVERY__CTOR_OFFSET UNITYSDK_OFFSET(0xAA6A540)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_DELAYDELIVERY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAA6A5C0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_DelayDelivery_TypeDefinitionIndex = 3911;

	class OpenUI_DelayDelivery : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::Int32 taskStepId; // 0x20
		::Proto::BackPackType backPackType; // 0x24
		::System::UInt32 packetTabId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_DELAYDELIVERY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_DELAYDELIVERY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_DELAYDELIVERY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_DELAYDELIVERY_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
