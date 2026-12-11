#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/CfgPerformanceNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Guid.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Performance { class RuntimePerformNode; }

#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMJUMPER_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xBBE44C0)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMJUMPER_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xBBE48F0)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMJUMPER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBBE46E0)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMJUMPER_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xBBE43D0)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMJUMPER_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xBBE45A0)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMJUMPER_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xBBE4050)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMJUMPER__CTOR_OFFSET UNITYSDK_OFFSET(0xBBE4200)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMJUMPER___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xBBE4B60)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMJUMPER___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xBBE46D0)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMJUMPER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBBE4250)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMJUMPER___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xBBE4230)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMJUMPER___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xBBE46C0)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMJUMPER___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xBBE4A00)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMJUMPER___N__0_OFFSET UNITYSDK_OFFSET(0xBBE4240)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CfgPerformJumper_TypeDefinitionIndex = 10304;

	class CfgPerformJumper : public ::miHoYo::HYG::Performance::CfgPerformanceNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* configVarId; // 0x70
		::System::String* speakerKey; // 0x78
		::miHoYo::HYG::Performance::CfgPerformanceNode* output; // 0x80
		::System::Int32 topicIndex; // 0x88
		::System::Int32 outputIndex; // 0x8C
		::System::UInt64 performId; // 0x90
		::System::Boolean useConfigVarId; // 0x98
		::System::Boolean useStaticId; // 0x99

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMJUMPER__CTOR_OFFSET))(this);
		}

		::System::Void RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* B0A2F1512BAE17F9, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* A5920909E726B509)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMJUMPER_REBUILDCONNECTIONS_OFFSET))(this, B0A2F1512BAE17F9, A5920909E726B509);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMJUMPER___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMJUMPER___N__0_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMJUMPER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMJUMPER_ONFROMJSON_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMJUMPER_CREATERUNTIME_OFFSET))(this);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMJUMPER_ONTOJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMJUMPER___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMJUMPER___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMJUMPER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMJUMPER_GETCHILDREN_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* BB578268137759BE, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMJUMPER___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* __iFixBaseProxy_CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMJUMPER___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this);
		}
	};
}
