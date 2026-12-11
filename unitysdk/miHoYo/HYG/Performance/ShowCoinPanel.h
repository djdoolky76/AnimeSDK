#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarFixedUInt32Array; }

#define MIHOYO_HYG_PERFORMANCE_SHOWCOINPANEL_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xADF9510)
#define MIHOYO_HYG_PERFORMANCE_SHOWCOINPANEL_INVOKE_OFFSET UNITYSDK_OFFSET(0xADF9260)
#define MIHOYO_HYG_PERFORMANCE_SHOWCOINPANEL__CTOR_OFFSET UNITYSDK_OFFSET(0xADF93D0)
#define MIHOYO_HYG_PERFORMANCE_SHOWCOINPANEL___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xADF9120)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ShowCoinPanel_TypeDefinitionIndex = 5275;

	class ShowCoinPanel : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::miHoYo::HYG::DataSharing::ConfigVarFixedUInt32Array* coinIds; // 0x20
		::System::Collections::Generic::List_1<::System::UInt32>* coinIdList; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWCOINPANEL__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWCOINPANEL___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWCOINPANEL_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWCOINPANEL_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
