#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCDISPATCHPACKETPAGE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCBCAB60)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCDISPATCHPACKETPAGE_INVOKE_OFFSET UNITYSDK_OFFSET(0xCBCACD0)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCDISPATCHPACKETPAGE_ONINTERRUPT_OFFSET UNITYSDK_OFFSET(0xCBCA910)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCDISPATCHPACKETPAGE_RESTOREPLAYERDITHER_OFFSET UNITYSDK_OFFSET(0xCBCAA10)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCDISPATCHPACKETPAGE__CTOR_OFFSET UNITYSDK_OFFSET(0xCBCAC30)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCDISPATCHPACKETPAGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCBCA900)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCDISPATCHPACKETPAGE___IFIXBASEPROXY_ONINTERRUPT_OFFSET UNITYSDK_OFFSET(0xCBCAC20)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_NpcDispatchPacketPage_TypeDefinitionIndex = 15586;

	class OpenUI_NpcDispatchPacketPage : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		// static const ::System::String* NpcDispatchBagCameraName; // 0x0
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* _ditherEntities; // 0x20
		::System::Boolean _isPlayerDithered; // 0x28
		::System::Byte _padding0[0x3];
		::System::Int32 specialInteractionId; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCDISPATCHPACKETPAGE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCDISPATCHPACKETPAGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnInterrupt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCDISPATCHPACKETPAGE_ONINTERRUPT_OFFSET))(this);
		}

		::System::Void RestorePlayerDither()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCDISPATCHPACKETPAGE_RESTOREPLAYERDITHER_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCDISPATCHPACKETPAGE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_OnInterrupt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCDISPATCHPACKETPAGE___IFIXBASEPROXY_ONINTERRUPT_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCDISPATCHPACKETPAGE_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
