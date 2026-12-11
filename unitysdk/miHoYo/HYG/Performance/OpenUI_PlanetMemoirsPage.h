#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_PLANETMEMOIRSPAGE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA24A9F0)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_PLANETMEMOIRSPAGE_INVOKE_OFFSET UNITYSDK_OFFSET(0xA24A7E0)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_PLANETMEMOIRSPAGE__CTOR_OFFSET UNITYSDK_OFFSET(0xA24A750)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_PLANETMEMOIRSPAGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA24AAF0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_PlanetMemoirsPage_TypeDefinitionIndex = 24287;

	class OpenUI_PlanetMemoirsPage : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::Single fadeInTime; // 0x20
		::System::Single groupShowTime; // 0x24
		::System::Single fadeOutTime; // 0x28
		::System::Single typewriterSpeed; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_PLANETMEMOIRSPAGE__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_PLANETMEMOIRSPAGE_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_PLANETMEMOIRSPAGE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_PLANETMEMOIRSPAGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
