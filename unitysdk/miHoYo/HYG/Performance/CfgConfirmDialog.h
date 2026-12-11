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

#define MIHOYO_HYG_PERFORMANCE_CFGCONFIRMDIALOG_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xC144ED0)
#define MIHOYO_HYG_PERFORMANCE_CFGCONFIRMDIALOG_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xC144B70)
#define MIHOYO_HYG_PERFORMANCE_CFGCONFIRMDIALOG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC144800)
#define MIHOYO_HYG_PERFORMANCE_CFGCONFIRMDIALOG_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xC144FC0)
#define MIHOYO_HYG_PERFORMANCE_CFGCONFIRMDIALOG_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xC144A00)
#define MIHOYO_HYG_PERFORMANCE_CFGCONFIRMDIALOG_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xC144C80)
#define MIHOYO_HYG_PERFORMANCE_CFGCONFIRMDIALOG__CTOR_OFFSET UNITYSDK_OFFSET(0xC1449B0)
#define MIHOYO_HYG_PERFORMANCE_CFGCONFIRMDIALOG___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xC144FB0)
#define MIHOYO_HYG_PERFORMANCE_CFGCONFIRMDIALOG___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xC1447E0)
#define MIHOYO_HYG_PERFORMANCE_CFGCONFIRMDIALOG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC1449E0)
#define MIHOYO_HYG_PERFORMANCE_CFGCONFIRMDIALOG___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xC1449F0)
#define MIHOYO_HYG_PERFORMANCE_CFGCONFIRMDIALOG___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xC144B60)
#define MIHOYO_HYG_PERFORMANCE_CFGCONFIRMDIALOG___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xC1449D0)
#define MIHOYO_HYG_PERFORMANCE_CFGCONFIRMDIALOG___N__0_OFFSET UNITYSDK_OFFSET(0xC1447F0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CfgConfirmDialog_TypeDefinitionIndex = 11720;

	class CfgConfirmDialog : public ::miHoYo::HYG::Performance::CfgPerformanceNode
	{
	public:
		::System::String* yesTxt; // 0x70
		::miHoYo::HYG::Performance::CfgPerformanceNode* noOut; // 0x78
		::miHoYo::HYG::Performance::CfgPerformanceNode* yesOut; // 0x80
		::miHoYo::HYG::Localization::LocalizationString* infoTxt_l10n; // 0x88
		::miHoYo::HYG::Localization::LocalizationString* yesTxt_l10n; // 0x90
		::System::String* infoTxt; // 0x98
		::miHoYo::HYG::Localization::LocalizationString* noTxt_l10n; // 0xA0
		::System::String* noTxt; // 0xA8
		::System::Int32 noOutIndex; // 0xB0
		::System::Int32 yesOutIndex; // 0xB4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCONFIRMDIALOG__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCONFIRMDIALOG___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCONFIRMDIALOG___N__0_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCONFIRMDIALOG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* BB578268137759BE, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCONFIRMDIALOG___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCONFIRMDIALOG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCONFIRMDIALOG___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCONFIRMDIALOG_ONTOJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCONFIRMDIALOG___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCONFIRMDIALOG_GETCHILDREN_OFFSET))(this);
		}

		::System::Void RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* B0A2F1512BAE17F9, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* A5920909E726B509)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCONFIRMDIALOG_REBUILDCONNECTIONS_OFFSET))(this, B0A2F1512BAE17F9, A5920909E726B509);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCONFIRMDIALOG_CREATERUNTIME_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* __iFixBaseProxy_CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCONFIRMDIALOG___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCONFIRMDIALOG_ONFROMJSON_OFFSET))(this);
		}
	};
}
