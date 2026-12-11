#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_PLACEMITAIDECORATIONORDER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD21FCB0)
#define MIHOYO_HYG_PERFORMANCE_PLACEMITAIDECORATIONORDER_INVOKE_OFFSET UNITYSDK_OFFSET(0xD21FD70)
#define MIHOYO_HYG_PERFORMANCE_PLACEMITAIDECORATIONORDER__CTOR_OFFSET UNITYSDK_OFFSET(0xD21FC20)
#define MIHOYO_HYG_PERFORMANCE_PLACEMITAIDECORATIONORDER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD21FCA0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PlaceMitaiDecorationOrder_TypeDefinitionIndex = 17678;

	class PlaceMitaiDecorationOrder : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::UInt32 OrderCfgId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLACEMITAIDECORATIONORDER__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLACEMITAIDECORATIONORDER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLACEMITAIDECORATIONORDER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLACEMITAIDECORATIONORDER_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
