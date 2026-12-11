#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_CALLGELIANTOPLAYER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD142F90)
#define MIHOYO_HYG_PERFORMANCE_CALLGELIANTOPLAYER_INVOKE_OFFSET UNITYSDK_OFFSET(0xD1430B0)
#define MIHOYO_HYG_PERFORMANCE_CALLGELIANTOPLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0xD1438D0)
#define MIHOYO_HYG_PERFORMANCE_CALLGELIANTOPLAYER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD1438C0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CallGelianToPlayer_TypeDefinitionIndex = 17419;

	class CallGelianToPlayer : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		// static const ::System::UInt32 GelianConfigId = 0x3; // 0x0
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* distanceThreshold; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* moveSpeed; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CALLGELIANTOPLAYER__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CALLGELIANTOPLAYER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CALLGELIANTOPLAYER_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CALLGELIANTOPLAYER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
