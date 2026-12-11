#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarFixedInt64Array; }
namespace miHoYo::HYG::DataSharing { class ConfigVarFixedUInt32Array; }

#define MIHOYO_HYG_PERFORMANCE_SHOWCOINPANELWITHANIM_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA70F350)
#define MIHOYO_HYG_PERFORMANCE_SHOWCOINPANELWITHANIM_INVOKE_OFFSET UNITYSDK_OFFSET(0xA70EFB0)
#define MIHOYO_HYG_PERFORMANCE_SHOWCOINPANELWITHANIM__CTOR_OFFSET UNITYSDK_OFFSET(0xA70F240)
#define MIHOYO_HYG_PERFORMANCE_SHOWCOINPANELWITHANIM___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA70F230)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ShowCoinPanelWithAnim_TypeDefinitionIndex = 25832;

	class ShowCoinPanelWithAnim : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::miHoYo::HYG::DataSharing::ConfigVarFixedUInt32Array* coinIds; // 0x20
		::miHoYo::HYG::DataSharing::ConfigVarFixedInt64Array* originalCoinNums; // 0x28
		::System::Single animTime; // 0x30
		::System::Single stasisTime; // 0x34
		::System::UInt32 displayCondition; // 0x38
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::UInt32>* coinIdList; // 0x40
		::System::Collections::Generic::List_1<::System::Int64>* originalCoinNumList; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWCOINPANELWITHANIM__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWCOINPANELWITHANIM_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWCOINPANELWITHANIM___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWCOINPANELWITHANIM_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
