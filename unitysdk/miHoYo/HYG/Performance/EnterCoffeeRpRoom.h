#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_ENTERCOFFEERPROOM_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8BE6320)
#define MIHOYO_HYG_PERFORMANCE_ENTERCOFFEERPROOM_INVOKE_OFFSET UNITYSDK_OFFSET(0x8BE6000)
#define MIHOYO_HYG_PERFORMANCE_ENTERCOFFEERPROOM__CTOR_OFFSET UNITYSDK_OFFSET(0x8BE63F0)
#define MIHOYO_HYG_PERFORMANCE_ENTERCOFFEERPROOM___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8BE5FF0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int EnterCoffeeRpRoom_TypeDefinitionIndex = 20778;

	class EnterCoffeeRpRoom : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::Boolean enterOldRoom; // 0x20
		::System::Boolean enterPrivateRoom; // 0x21

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ENTERCOFFEERPROOM__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ENTERCOFFEERPROOM___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ENTERCOFFEERPROOM_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ENTERCOFFEERPROOM_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
