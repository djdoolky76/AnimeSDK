#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Performance/CfgPerformanceNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Guid.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Performance { class RuntimePerformNode; }

#define MIHOYO_HYG_PERFORMANCE_CFGBINDEXTERNALENTITYACTOR_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xBA7DB60)
#define MIHOYO_HYG_PERFORMANCE_CFGBINDEXTERNALENTITYACTOR_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xBA7DE50)
#define MIHOYO_HYG_PERFORMANCE_CFGBINDEXTERNALENTITYACTOR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBA7E1D0)
#define MIHOYO_HYG_PERFORMANCE_CFGBINDEXTERNALENTITYACTOR_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xBA7DF90)
#define MIHOYO_HYG_PERFORMANCE_CFGBINDEXTERNALENTITYACTOR_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xBA7E0B0)
#define MIHOYO_HYG_PERFORMANCE_CFGBINDEXTERNALENTITYACTOR_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xBA7DCB0)
#define MIHOYO_HYG_PERFORMANCE_CFGBINDEXTERNALENTITYACTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xBA7E090)
#define MIHOYO_HYG_PERFORMANCE_CFGBINDEXTERNALENTITYACTOR___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xBA7DCA0)
#define MIHOYO_HYG_PERFORMANCE_CFGBINDEXTERNALENTITYACTOR___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xBA7E080)
#define MIHOYO_HYG_PERFORMANCE_CFGBINDEXTERNALENTITYACTOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBA7DF60)
#define MIHOYO_HYG_PERFORMANCE_CFGBINDEXTERNALENTITYACTOR___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xBA7E070)
#define MIHOYO_HYG_PERFORMANCE_CFGBINDEXTERNALENTITYACTOR___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xBA7DF80)
#define MIHOYO_HYG_PERFORMANCE_CFGBINDEXTERNALENTITYACTOR___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xBA7DB50)
#define MIHOYO_HYG_PERFORMANCE_CFGBINDEXTERNALENTITYACTOR___N__0_OFFSET UNITYSDK_OFFSET(0xBA7DF70)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CfgBindExternalEntityActor_TypeDefinitionIndex = 9753;

	class CfgBindExternalEntityActor : public ::miHoYo::HYG::Performance::CfgPerformanceNode
	{
	public:
		::System::String* entityActorKey; // 0x70
		::miHoYo::HYG::Performance::CfgPerformanceNode* output; // 0x78
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* entityVar; // 0x80
		::System::Int32 outputIndex; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGBINDEXTERNALENTITYACTOR__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* BB578268137759BE, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGBINDEXTERNALENTITYACTOR___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGBINDEXTERNALENTITYACTOR_CREATERUNTIME_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* __iFixBaseProxy_CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGBINDEXTERNALENTITYACTOR___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this);
		}

		::System::Void RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* B0A2F1512BAE17F9, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* A5920909E726B509)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGBINDEXTERNALENTITYACTOR_REBUILDCONNECTIONS_OFFSET))(this, B0A2F1512BAE17F9, A5920909E726B509);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGBINDEXTERNALENTITYACTOR_GETCHILDREN_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGBINDEXTERNALENTITYACTOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGBINDEXTERNALENTITYACTOR___N__0_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGBINDEXTERNALENTITYACTOR___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGBINDEXTERNALENTITYACTOR_ONFROMJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGBINDEXTERNALENTITYACTOR___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGBINDEXTERNALENTITYACTOR___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGBINDEXTERNALENTITYACTOR_ONTOJSON_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGBINDEXTERNALENTITYACTOR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
