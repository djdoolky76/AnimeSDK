#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_GEMSTONEPACKETPAGE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3FE0D0)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_GEMSTONEPACKETPAGE_INVOKE_OFFSET UNITYSDK_OFFSET(0xB3FDA50)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_GEMSTONEPACKETPAGE_ONINTERRUPT_OFFSET UNITYSDK_OFFSET(0xB3FDFF0)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_GEMSTONEPACKETPAGE__CTOR_OFFSET UNITYSDK_OFFSET(0xB3FE1A0)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_GEMSTONEPACKETPAGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3FDA40)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_GEMSTONEPACKETPAGE___IFIXBASEPROXY_ONINTERRUPT_OFFSET UNITYSDK_OFFSET(0xB3FDA30)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_GemstonePacketPage_TypeDefinitionIndex = 772;

	class OpenUI_GemstonePacketPage : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		// static const ::System::String* GemstonePacketCameraName; // 0x0
		::System::UInt32 specialInteractionId; // 0x20
		::System::Boolean isTaskMode; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_GEMSTONEPACKETPAGE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnInterrupt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_GEMSTONEPACKETPAGE___IFIXBASEPROXY_ONINTERRUPT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_GEMSTONEPACKETPAGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_GEMSTONEPACKETPAGE_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void OnInterrupt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_GEMSTONEPACKETPAGE_ONINTERRUPT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_GEMSTONEPACKETPAGE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
