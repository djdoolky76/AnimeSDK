#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Performance { class DialogEffectCfg; }
namespace miHoYo::HYG::Performance { class GlobalEffectPair; }
namespace miHoYo::HYG::Performance { class GraphCfg; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCECONFIGDATABASE_DESTROY_OFFSET UNITYSDK_OFFSET(0xC96E680)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCECONFIGDATABASE_GETGRAPHCFG_OFFSET UNITYSDK_OFFSET(0xC96E720)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCECONFIGDATABASE_INIT_OFFSET UNITYSDK_OFFSET(0xC96E5E0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCECONFIGDATABASE_RELOADRES_OFFSET UNITYSDK_OFFSET(0xC96EA80)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCECONFIGDATABASE_TRYGETGLOBALEFFECT_OFFSET UNITYSDK_OFFSET(0xC96E850)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCECONFIGDATABASE__CTOR_OFFSET UNITYSDK_OFFSET(0xC96E4F0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCECONFIGDATABASE___IFIXBASEPROXY_RELOADRES_OFFSET UNITYSDK_OFFSET(0xC96E4E0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceConfigDatabase_TypeDefinitionIndex = 15025;

	class PerformanceConfigDatabase : public ::miHoYo::HYG::GlobalManager
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Performance::GraphCfg*>* _graphCfgDic; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::GlobalEffectPair*>* _globalEffectPairs; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCECONFIGDATABASE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ReloadRes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCECONFIGDATABASE___IFIXBASEPROXY_RELOADRES_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCECONFIGDATABASE_INIT_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCECONFIGDATABASE_DESTROY_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::GraphCfg* GetGraphCfg(::System::UInt32 A4976DFCF4542F84)
		{
			return ((::miHoYo::HYG::Performance::GraphCfg*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCECONFIGDATABASE_GETGRAPHCFG_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Boolean TryGetGlobalEffect(::System::String* A4976DFCF4542F84, ::miHoYo::HYG::Performance::DialogEffectCfg*& E78A8D347C8C0F8E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Performance::DialogEffectCfg*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCECONFIGDATABASE_TRYGETGLOBALEFFECT_OFFSET))(this, A4976DFCF4542F84, E78A8D347C8C0F8E);
		}

		::System::Void ReloadRes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCECONFIGDATABASE_RELOADRES_OFFSET))(this);
		}
	};
}
