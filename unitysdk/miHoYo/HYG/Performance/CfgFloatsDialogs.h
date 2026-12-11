#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/CfgPerformanceNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Guid.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::Performance { class RuntimePerformNode; }

#define MIHOYO_HYG_PERFORMANCE_CFGFLOATSDIALOGS_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xBCCD630)
#define MIHOYO_HYG_PERFORMANCE_CFGFLOATSDIALOGS_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xBCCD770)
#define MIHOYO_HYG_PERFORMANCE_CFGFLOATSDIALOGS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBCCD550)
#define MIHOYO_HYG_PERFORMANCE_CFGFLOATSDIALOGS_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xBCCD320)
#define MIHOYO_HYG_PERFORMANCE_CFGFLOATSDIALOGS_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xBCCD430)
#define MIHOYO_HYG_PERFORMANCE_CFGFLOATSDIALOGS_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xBCCD880)
#define MIHOYO_HYG_PERFORMANCE_CFGFLOATSDIALOGS__CTOR_OFFSET UNITYSDK_OFFSET(0xBCCD750)
#define MIHOYO_HYG_PERFORMANCE_CFGFLOATSDIALOGS___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xBCCD410)
#define MIHOYO_HYG_PERFORMANCE_CFGFLOATSDIALOGS___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xBCCD740)
#define MIHOYO_HYG_PERFORMANCE_CFGFLOATSDIALOGS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBCCD720)
#define MIHOYO_HYG_PERFORMANCE_CFGFLOATSDIALOGS___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xBCCDA20)
#define MIHOYO_HYG_PERFORMANCE_CFGFLOATSDIALOGS___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xBCCD730)
#define MIHOYO_HYG_PERFORMANCE_CFGFLOATSDIALOGS___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xBCCD420)
#define MIHOYO_HYG_PERFORMANCE_CFGFLOATSDIALOGS___N__0_OFFSET UNITYSDK_OFFSET(0xBCCD400)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CfgFloatsDialogs_TypeDefinitionIndex = 10490;

	class CfgFloatsDialogs : public ::miHoYo::HYG::Performance::CfgPerformanceNode
	{
	public:
		::miHoYo::HYG::Performance::CfgPerformanceNode* output; // 0x70
		::System::Boolean isDynamic; // 0x78
		::System::Byte _padding0[0x3];
		::System::UInt32 setId; // 0x7C
		::System::Int32 outputIndex; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGFLOATSDIALOGS__CTOR_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGFLOATSDIALOGS_ONFROMJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGFLOATSDIALOGS___N__0_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* __iFixBaseProxy_CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGFLOATSDIALOGS___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* BB578268137759BE, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGFLOATSDIALOGS___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGFLOATSDIALOGS_ONTOJSON_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGFLOATSDIALOGS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGFLOATSDIALOGS_CREATERUNTIME_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGFLOATSDIALOGS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGFLOATSDIALOGS___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGFLOATSDIALOGS___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGFLOATSDIALOGS_GETCHILDREN_OFFSET))(this);
		}

		::System::Void RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* B0A2F1512BAE17F9, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* A5920909E726B509)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGFLOATSDIALOGS_REBUILDCONNECTIONS_OFFSET))(this, B0A2F1512BAE17F9, A5920909E726B509);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGFLOATSDIALOGS___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}
	};
}
