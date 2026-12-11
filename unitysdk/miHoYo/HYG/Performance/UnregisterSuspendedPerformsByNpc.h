#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_UNREGISTERSUSPENDEDPERFORMSBYNPC_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x893F960)
#define MIHOYO_HYG_PERFORMANCE_UNREGISTERSUSPENDEDPERFORMSBYNPC_INVOKE_OFFSET UNITYSDK_OFFSET(0x893FB00)
#define MIHOYO_HYG_PERFORMANCE_UNREGISTERSUSPENDEDPERFORMSBYNPC__CTOR_OFFSET UNITYSDK_OFFSET(0x893FA70)
#define MIHOYO_HYG_PERFORMANCE_UNREGISTERSUSPENDEDPERFORMSBYNPC___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x893FAF0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int UnregisterSuspendedPerformsByNpc_TypeDefinitionIndex = 19803;

	class UnregisterSuspendedPerformsByNpc : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::UInt32 npcConfigId; // 0x20
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* npcConfigIdVar; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_UNREGISTERSUSPENDEDPERFORMSBYNPC__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_UNREGISTERSUSPENDEDPERFORMSBYNPC_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_UNREGISTERSUSPENDEDPERFORMSBYNPC___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_UNREGISTERSUSPENDEDPERFORMSBYNPC_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
