#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BackPackType.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_PHOTOCONVERT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB88C3B0)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_PHOTOCONVERT_INVOKE_OFFSET UNITYSDK_OFFSET(0xB88C540)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_PHOTOCONVERT__CTOR_OFFSET UNITYSDK_OFFSET(0xB88C4C0)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_PHOTOCONVERT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB88C3A0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_PhotoConvert_TypeDefinitionIndex = 9225;

	class OpenUI_PhotoConvert : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::Proto::BackPackType backPackType; // 0x20
		::System::UInt32 packetTabId; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_PHOTOCONVERT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_PHOTOCONVERT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_PHOTOCONVERT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_PHOTOCONVERT_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
