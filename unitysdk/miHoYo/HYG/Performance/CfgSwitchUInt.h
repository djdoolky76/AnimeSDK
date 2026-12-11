#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/CfgPerformanceNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Guid.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Performance { class RuntimePerformNode; }

#define MIHOYO_HYG_PERFORMANCE_CFGSWITCHUINT_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xA5A8E30)
#define MIHOYO_HYG_PERFORMANCE_CFGSWITCHUINT_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xA5A8AC0)
#define MIHOYO_HYG_PERFORMANCE_CFGSWITCHUINT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA5A93E0)
#define MIHOYO_HYG_PERFORMANCE_CFGSWITCHUINT_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xA5A8D10)
#define MIHOYO_HYG_PERFORMANCE_CFGSWITCHUINT_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xA5A8BE0)
#define MIHOYO_HYG_PERFORMANCE_CFGSWITCHUINT_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xA5A8F20)
#define MIHOYO_HYG_PERFORMANCE_CFGSWITCHUINT__CTOR_OFFSET UNITYSDK_OFFSET(0xA5A9360)
#define MIHOYO_HYG_PERFORMANCE_CFGSWITCHUINT___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xA5A9350)
#define MIHOYO_HYG_PERFORMANCE_CFGSWITCHUINT___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xA5A8AA0)
#define MIHOYO_HYG_PERFORMANCE_CFGSWITCHUINT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA5A93D0)
#define MIHOYO_HYG_PERFORMANCE_CFGSWITCHUINT___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xA5A8F10)
#define MIHOYO_HYG_PERFORMANCE_CFGSWITCHUINT___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xA5A8E20)
#define MIHOYO_HYG_PERFORMANCE_CFGSWITCHUINT___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xA5A8BD0)
#define MIHOYO_HYG_PERFORMANCE_CFGSWITCHUINT___N__0_OFFSET UNITYSDK_OFFSET(0xA5A8AB0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CfgSwitchUInt_TypeDefinitionIndex = 2679;

	class CfgSwitchUInt : public ::miHoYo::HYG::Performance::CfgPerformanceNode
	{
	public:
		::miHoYo::HYG::Performance::CfgPerformanceNode* defaultOut; // 0x70
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* value; // 0x78
		::Il2CppArray<::System::Int32>* branchesIndex; // 0x80
		::System::Collections::Generic::List_1<::System::UInt32>* results; // 0x88
		::Il2CppArray<::miHoYo::HYG::Performance::CfgPerformanceNode*>* branches; // 0x90
		::System::Int32 defaultOutIndex; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSWITCHUINT__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSWITCHUINT___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSWITCHUINT___N__0_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSWITCHUINT_GETCHILDREN_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* BB578268137759BE, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSWITCHUINT___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSWITCHUINT_ONTOJSON_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSWITCHUINT_ONFROMJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSWITCHUINT___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSWITCHUINT_CREATERUNTIME_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSWITCHUINT___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Void RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* B0A2F1512BAE17F9, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* A5920909E726B509)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSWITCHUINT_REBUILDCONNECTIONS_OFFSET))(this, B0A2F1512BAE17F9, A5920909E726B509);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* __iFixBaseProxy_CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSWITCHUINT___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSWITCHUINT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSWITCHUINT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
