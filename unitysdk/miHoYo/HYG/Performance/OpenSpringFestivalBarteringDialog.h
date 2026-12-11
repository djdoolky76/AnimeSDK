#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarUInt32Array; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENSPRINGFESTIVALBARTERINGDIALOG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C36D50)
#define MIHOYO_HYG_PERFORMANCE_OPENSPRINGFESTIVALBARTERINGDIALOG_INVOKE_OFFSET UNITYSDK_OFFSET(0x9C37030)
#define MIHOYO_HYG_PERFORMANCE_OPENSPRINGFESTIVALBARTERINGDIALOG_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0x9C36F50)
#define MIHOYO_HYG_PERFORMANCE_OPENSPRINGFESTIVALBARTERINGDIALOG__CTOR_OFFSET UNITYSDK_OFFSET(0x9C36EC0)
#define MIHOYO_HYG_PERFORMANCE_OPENSPRINGFESTIVALBARTERINGDIALOG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C37020)
#define MIHOYO_HYG_PERFORMANCE_OPENSPRINGFESTIVALBARTERINGDIALOG___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0x9C36F40)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenSpringFestivalBarteringDialog_TypeDefinitionIndex = 22520;

	class OpenSpringFestivalBarteringDialog : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* npcId; // 0x20
		::miHoYo::HYG::DataSharing::ConfigVarUInt32Array* npcExchangeableItems; // 0x28
		::miHoYo::HYG::DataSharing::ConfigVarUInt32Array* npcExchangeableItemCounts; // 0x30
		::miHoYo::HYG::DataSharing::ConfigVarUInt32Array* playerExchangeableItems; // 0x38
		::miHoYo::HYG::DataSharing::ConfigVarUInt32Array* playerExchangeableItemCounts; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENSPRINGFESTIVALBARTERINGDIALOG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENSPRINGFESTIVALBARTERINGDIALOG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENSPRINGFESTIVALBARTERINGDIALOG___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENSPRINGFESTIVALBARTERINGDIALOG_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENSPRINGFESTIVALBARTERINGDIALOG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENSPRINGFESTIVALBARTERINGDIALOG_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
