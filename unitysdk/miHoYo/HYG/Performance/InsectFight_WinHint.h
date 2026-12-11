#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_WINHINT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB4230C0)
#define MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_WINHINT_INVOKE_OFFSET UNITYSDK_OFFSET(0xB423200)
#define MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_WINHINT__CTOR_OFFSET UNITYSDK_OFFSET(0xB423180)
#define MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_WINHINT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB4230B0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int InsectFight_WinHint_TypeDefinitionIndex = 810;

	class InsectFight_WinHint : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::Single duration; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_WINHINT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_WINHINT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_WINHINT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_WINHINT_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
