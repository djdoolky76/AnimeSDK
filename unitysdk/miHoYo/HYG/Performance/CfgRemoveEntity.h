#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/CfgPerformanceNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Guid.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::Performance { class RuntimePerformNode; }

#define MIHOYO_HYG_PERFORMANCE_CFGREMOVEENTITY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xC9B4030)
#define MIHOYO_HYG_PERFORMANCE_CFGREMOVEENTITY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xC9B4630)
#define MIHOYO_HYG_PERFORMANCE_CFGREMOVEENTITY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC9B4170)
#define MIHOYO_HYG_PERFORMANCE_CFGREMOVEENTITY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xC9B43F0)
#define MIHOYO_HYG_PERFORMANCE_CFGREMOVEENTITY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xC9B4500)
#define MIHOYO_HYG_PERFORMANCE_CFGREMOVEENTITY_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xC9B4240)
#define MIHOYO_HYG_PERFORMANCE_CFGREMOVEENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0xC9B4010)
#define MIHOYO_HYG_PERFORMANCE_CFGREMOVEENTITY___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xC9B43E0)
#define MIHOYO_HYG_PERFORMANCE_CFGREMOVEENTITY___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xC9B4620)
#define MIHOYO_HYG_PERFORMANCE_CFGREMOVEENTITY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC9B44D0)
#define MIHOYO_HYG_PERFORMANCE_CFGREMOVEENTITY___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xC9B4020)
#define MIHOYO_HYG_PERFORMANCE_CFGREMOVEENTITY___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xC9B44F0)
#define MIHOYO_HYG_PERFORMANCE_CFGREMOVEENTITY___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xC9B4740)
#define MIHOYO_HYG_PERFORMANCE_CFGREMOVEENTITY___N__0_OFFSET UNITYSDK_OFFSET(0xC9B44E0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CfgRemoveEntity_TypeDefinitionIndex = 15123;

	class CfgRemoveEntity : public ::miHoYo::HYG::Performance::CfgPerformanceNode
	{
	public:
		::miHoYo::HYG::Performance::CfgPerformanceNode* output; // 0x70
		::System::Int32 outputIndex; // 0x78
		::System::Byte _padding0[0x4];
		::System::UInt64 editorGuidValue; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGREMOVEENTITY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGREMOVEENTITY___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGREMOVEENTITY_CREATERUNTIME_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGREMOVEENTITY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* B0A2F1512BAE17F9, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* A5920909E726B509)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGREMOVEENTITY_REBUILDCONNECTIONS_OFFSET))(this, B0A2F1512BAE17F9, A5920909E726B509);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* __iFixBaseProxy_CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGREMOVEENTITY___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGREMOVEENTITY_ONFROMJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGREMOVEENTITY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGREMOVEENTITY___N__0_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGREMOVEENTITY___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGREMOVEENTITY_ONTOJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGREMOVEENTITY___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGREMOVEENTITY_GETCHILDREN_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* BB578268137759BE, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGREMOVEENTITY___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}
	};
}
