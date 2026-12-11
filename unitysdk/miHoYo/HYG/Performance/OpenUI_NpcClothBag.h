#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcTakeOnEquipSource.h"
#include "unitysdk/miHoYo/HYG/Performance/OpenUI_NpcClothBag_NpcClothTogShowType.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCCLOTHBAG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA217700)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCCLOTHBAG_INVOKE_OFFSET UNITYSDK_OFFSET(0xA217330)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCCLOTHBAG__CTOR_OFFSET UNITYSDK_OFFSET(0xA2172B0)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCCLOTHBAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA2172A0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_NpcClothBag_TypeDefinitionIndex = 24221;

	class OpenUI_NpcClothBag : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::miHoYo::HYG::Performance::OpenUI_NpcClothBag_NpcClothTogShowType npcClothTogShowType; // 0x20
		::Proto::NpcTakeOnEquipSource sourceSystem; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCCLOTHBAG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCCLOTHBAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCCLOTHBAG_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCCLOTHBAG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
