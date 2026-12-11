#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/CfgPerformanceNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Guid.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::Localization { class LocalizationString; }
namespace miHoYo::HYG::Performance { class RuntimePerformNode; }

#define MIHOYO_HYG_PERFORMANCE_CFGCURTAINCAPTION_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xBD178A0)
#define MIHOYO_HYG_PERFORMANCE_CFGCURTAINCAPTION_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xBD17CF0)
#define MIHOYO_HYG_PERFORMANCE_CFGCURTAINCAPTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD17E00)
#define MIHOYO_HYG_PERFORMANCE_CFGCURTAINCAPTION_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xBD17770)
#define MIHOYO_HYG_PERFORMANCE_CFGCURTAINCAPTION_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xBD17BA0)
#define MIHOYO_HYG_PERFORMANCE_CFGCURTAINCAPTION_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xBD179E0)
#define MIHOYO_HYG_PERFORMANCE_CFGCURTAINCAPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xBD17CC0)
#define MIHOYO_HYG_PERFORMANCE_CFGCURTAINCAPTION___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xBD17CE0)
#define MIHOYO_HYG_PERFORMANCE_CFGCURTAINCAPTION___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xBD17880)
#define MIHOYO_HYG_PERFORMANCE_CFGCURTAINCAPTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD17F70)
#define MIHOYO_HYG_PERFORMANCE_CFGCURTAINCAPTION___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xBD17B90)
#define MIHOYO_HYG_PERFORMANCE_CFGCURTAINCAPTION___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xBD17890)
#define MIHOYO_HYG_PERFORMANCE_CFGCURTAINCAPTION___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xBD17860)
#define MIHOYO_HYG_PERFORMANCE_CFGCURTAINCAPTION___N__0_OFFSET UNITYSDK_OFFSET(0xBD17870)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CfgCurtainCaption_TypeDefinitionIndex = 10539;

	class CfgCurtainCaption : public ::miHoYo::HYG::Performance::CfgPerformanceNode
	{
	public:
		::System::String* textGroupId; // 0x70
		::System::String* content; // 0x78
		::miHoYo::HYG::Performance::CfgPerformanceNode* output; // 0x80
		::miHoYo::HYG::Localization::LocalizationString* content_l10n; // 0x88
		::System::Single duration; // 0x90
		::System::Int32 outputIndex; // 0x94
		::System::UInt32 textGuid; // 0x98
		::System::Boolean autoClose; // 0x9C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCURTAINCAPTION__CTOR_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCURTAINCAPTION_ONFROMJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* BB578268137759BE, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCURTAINCAPTION___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCURTAINCAPTION___N__0_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCURTAINCAPTION___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCURTAINCAPTION___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCURTAINCAPTION_CREATERUNTIME_OFFSET))(this);
		}

		::System::Void RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* B0A2F1512BAE17F9, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* A5920909E726B509)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCURTAINCAPTION_REBUILDCONNECTIONS_OFFSET))(this, B0A2F1512BAE17F9, A5920909E726B509);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCURTAINCAPTION___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCURTAINCAPTION_ONTOJSON_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* __iFixBaseProxy_CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCURTAINCAPTION___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCURTAINCAPTION_GETCHILDREN_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCURTAINCAPTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCURTAINCAPTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
