#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BackPackType.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_DELIVERY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC344EF0)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_DELIVERY_INVOKE_OFFSET UNITYSDK_OFFSET(0xC344AE0)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_DELIVERY__CTOR_OFFSET UNITYSDK_OFFSET(0xC344A60)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_DELIVERY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC344A50)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_Delivery_TypeDefinitionIndex = 12342;

	class OpenUI_Delivery : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::Proto::BackPackType backPackType; // 0x20
		::System::UInt32 packetTabId; // 0x24
		::System::Int32 taskStepId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_DELIVERY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_DELIVERY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_DELIVERY_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_DELIVERY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
