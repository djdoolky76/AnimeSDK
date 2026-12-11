#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/CfgPerformanceNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Guid.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Performance { class DialogCfg; }
namespace miHoYo::HYG::Performance { class RuntimePerformNode; }

#define MIHOYO_HYG_PERFORMANCE_CFGDYNAMICDIALOGS_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0x864F3D0)
#define MIHOYO_HYG_PERFORMANCE_CFGDYNAMICDIALOGS_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0x864F640)
#define MIHOYO_HYG_PERFORMANCE_CFGDYNAMICDIALOGS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x864F510)
#define MIHOYO_HYG_PERFORMANCE_CFGDYNAMICDIALOGS_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0x864F0A0)
#define MIHOYO_HYG_PERFORMANCE_CFGDYNAMICDIALOGS_ONTOJSON_OFFSET UNITYSDK_OFFSET(0x864F760)
#define MIHOYO_HYG_PERFORMANCE_CFGDYNAMICDIALOGS_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0x864F210)
#define MIHOYO_HYG_PERFORMANCE_CFGDYNAMICDIALOGS__CTOR_OFFSET UNITYSDK_OFFSET(0x864F180)
#define MIHOYO_HYG_PERFORMANCE_CFGDYNAMICDIALOGS___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0x864F890)
#define MIHOYO_HYG_PERFORMANCE_CFGDYNAMICDIALOGS___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0x864F3B0)
#define MIHOYO_HYG_PERFORMANCE_CFGDYNAMICDIALOGS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x864F880)
#define MIHOYO_HYG_PERFORMANCE_CFGDYNAMICDIALOGS___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0x864F750)
#define MIHOYO_HYG_PERFORMANCE_CFGDYNAMICDIALOGS___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0x864F090)
#define MIHOYO_HYG_PERFORMANCE_CFGDYNAMICDIALOGS___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0x864F080)
#define MIHOYO_HYG_PERFORMANCE_CFGDYNAMICDIALOGS___N__0_OFFSET UNITYSDK_OFFSET(0x864F3C0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CfgDynamicDialogs_TypeDefinitionIndex = 295;

	class CfgDynamicDialogs : public ::miHoYo::HYG::Performance::CfgPerformanceNode
	{
	public:
		::System::String* textGroupId; // 0x70
		::miHoYo::HYG::Performance::CfgPerformanceNode* output; // 0x78
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::DialogCfg*>*>* dynamicDialogs; // 0x80
		::System::Int32 outputIndex; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDYNAMICDIALOGS__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* BB578268137759BE, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDYNAMICDIALOGS___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDYNAMICDIALOGS___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDYNAMICDIALOGS_ONFROMJSON_OFFSET))(this);
		}

		::System::Void RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* B0A2F1512BAE17F9, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* A5920909E726B509)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDYNAMICDIALOGS_REBUILDCONNECTIONS_OFFSET))(this, B0A2F1512BAE17F9, A5920909E726B509);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDYNAMICDIALOGS___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDYNAMICDIALOGS___N__0_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDYNAMICDIALOGS_CREATERUNTIME_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDYNAMICDIALOGS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDYNAMICDIALOGS_GETCHILDREN_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDYNAMICDIALOGS___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDYNAMICDIALOGS_ONTOJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDYNAMICDIALOGS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* __iFixBaseProxy_CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDYNAMICDIALOGS___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this);
		}
	};
}
