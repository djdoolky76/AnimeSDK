#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Performance/CfgPerformanceNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Guid.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Performance { class RuntimePerformNode; }

#define MIHOYO_HYG_PERFORMANCE_CFGSETDYNAMICACTOR_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xCAE9300)
#define MIHOYO_HYG_PERFORMANCE_CFGSETDYNAMICACTOR_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xCAE9700)
#define MIHOYO_HYG_PERFORMANCE_CFGSETDYNAMICACTOR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCAE9810)
#define MIHOYO_HYG_PERFORMANCE_CFGSETDYNAMICACTOR_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xCAE9490)
#define MIHOYO_HYG_PERFORMANCE_CFGSETDYNAMICACTOR_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xCAE95B0)
#define MIHOYO_HYG_PERFORMANCE_CFGSETDYNAMICACTOR_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xCAE9150)
#define MIHOYO_HYG_PERFORMANCE_CFGSETDYNAMICACTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xCAE96E0)
#define MIHOYO_HYG_PERFORMANCE_CFGSETDYNAMICACTOR___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xCAE9590)
#define MIHOYO_HYG_PERFORMANCE_CFGSETDYNAMICACTOR___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xCAE95A0)
#define MIHOYO_HYG_PERFORMANCE_CFGSETDYNAMICACTOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCAE9130)
#define MIHOYO_HYG_PERFORMANCE_CFGSETDYNAMICACTOR___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xCAE9140)
#define MIHOYO_HYG_PERFORMANCE_CFGSETDYNAMICACTOR___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xCAE96D0)
#define MIHOYO_HYG_PERFORMANCE_CFGSETDYNAMICACTOR___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xCAE9120)
#define MIHOYO_HYG_PERFORMANCE_CFGSETDYNAMICACTOR___N__0_OFFSET UNITYSDK_OFFSET(0xCAE9580)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CfgSetDynamicActor_TypeDefinitionIndex = 15319;

	class CfgSetDynamicActor : public ::miHoYo::HYG::Performance::CfgPerformanceNode
	{
	public:
		::System::String* entityActorKey; // 0x70
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* entityVar; // 0x78
		::miHoYo::HYG::Performance::CfgPerformanceNode* output; // 0x80
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::UInt32>*>* npcConfigIdListVar; // 0x88
		::System::UInt64 editorGuid; // 0x90
		::System::Boolean useSceneEntityDirectly; // 0x98
		::System::Byte _padding0[0x3];
		::System::Int32 outputIndex; // 0x9C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSETDYNAMICACTOR__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* BB578268137759BE, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSETDYNAMICACTOR___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSETDYNAMICACTOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSETDYNAMICACTOR___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Void RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* B0A2F1512BAE17F9, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* A5920909E726B509)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSETDYNAMICACTOR_REBUILDCONNECTIONS_OFFSET))(this, B0A2F1512BAE17F9, A5920909E726B509);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSETDYNAMICACTOR_CREATERUNTIME_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSETDYNAMICACTOR_ONFROMJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSETDYNAMICACTOR___N__0_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* __iFixBaseProxy_CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSETDYNAMICACTOR___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSETDYNAMICACTOR___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSETDYNAMICACTOR_ONTOJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSETDYNAMICACTOR___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSETDYNAMICACTOR_GETCHILDREN_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSETDYNAMICACTOR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
