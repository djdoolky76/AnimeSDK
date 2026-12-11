#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/CfgPerformanceNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Guid.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Performance { class RuntimePerformNode; }

#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCEABILITY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xACC6C60)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCEABILITY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xACC6D50)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCEABILITY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xACC6E90)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCEABILITY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xACC6750)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCEABILITY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xACC6B20)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCEABILITY_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xACC6980)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCEABILITY__CTOR_OFFSET UNITYSDK_OFFSET(0xACC6830)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCEABILITY___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xACC6C50)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCEABILITY___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xACC6E70)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCEABILITY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xACC6D40)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCEABILITY___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xACC6C40)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCEABILITY___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xACC6E60)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCEABILITY___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xACC6E80)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCEABILITY___N__0_OFFSET UNITYSDK_OFFSET(0xACC6970)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CfgPerformanceAbility_TypeDefinitionIndex = 4870;

	class CfgPerformanceAbility : public ::miHoYo::HYG::Performance::CfgPerformanceNode
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* actorList; // 0x70
		::miHoYo::HYG::Performance::CfgPerformanceNode* output; // 0x78
		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>*>* itemList; // 0x80
		::System::Int32 outputIndex; // 0x88
		::System::UInt32 abilityId; // 0x8C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCEABILITY__CTOR_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCEABILITY_ONFROMJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCEABILITY___N__0_OFFSET))(this);
		}

		::System::Void RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* B0A2F1512BAE17F9, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* A5920909E726B509)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCEABILITY_REBUILDCONNECTIONS_OFFSET))(this, B0A2F1512BAE17F9, A5920909E726B509);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCEABILITY_ONTOJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCEABILITY___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* __iFixBaseProxy_CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCEABILITY___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCEABILITY_CREATERUNTIME_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCEABILITY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCEABILITY_GETCHILDREN_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCEABILITY___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCEABILITY___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* BB578268137759BE, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCEABILITY___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCEABILITY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
