#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/CfgPerformanceNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::DataSharing { class BbVarParams; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigPicker; }

#define MIHOYO_HYG_PERFORMANCE_CFGPFRUNQUERYBASE_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0x863B4E0)
#define MIHOYO_HYG_PERFORMANCE_CFGPFRUNQUERYBASE_GET_BLACKBOARDCONFIG_OFFSET UNITYSDK_OFFSET(0x863B600)
#define MIHOYO_HYG_PERFORMANCE_CFGPFRUNQUERYBASE_GET_ONFAILED_OFFSET UNITYSDK_OFFSET(0x863B380)
#define MIHOYO_HYG_PERFORMANCE_CFGPFRUNQUERYBASE_GET_ONFOUND_OFFSET UNITYSDK_OFFSET(0x863B3B0)
#define MIHOYO_HYG_PERFORMANCE_CFGPFRUNQUERYBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x863B610)
#define MIHOYO_HYG_PERFORMANCE_CFGPFRUNQUERYBASE_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0x863B3D0)
#define MIHOYO_HYG_PERFORMANCE_CFGPFRUNQUERYBASE_ONTOJSON_OFFSET UNITYSDK_OFFSET(0x863B210)
#define MIHOYO_HYG_PERFORMANCE_CFGPFRUNQUERYBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x863B7B0)
#define MIHOYO_HYG_PERFORMANCE_CFGPFRUNQUERYBASE___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0x863B5F0)
#define MIHOYO_HYG_PERFORMANCE_CFGPFRUNQUERYBASE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x863B390)
#define MIHOYO_HYG_PERFORMANCE_CFGPFRUNQUERYBASE___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0x863B3A0)
#define MIHOYO_HYG_PERFORMANCE_CFGPFRUNQUERYBASE___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0x863B370)
#define MIHOYO_HYG_PERFORMANCE_CFGPFRUNQUERYBASE___N__0_OFFSET UNITYSDK_OFFSET(0x863B3C0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CfgPfRunQueryBase_TypeDefinitionIndex = 243;

	class CfgPfRunQueryBase : public ::miHoYo::HYG::Performance::CfgPerformanceNode
	{
	public:
		::System::String* actor; // 0x70
		::miHoYo::HYG::DataSharing::BbVarParams* bbParams; // 0x78
		::miHoYo::HYG::Performance::CfgPerformanceNode* _onFound; // 0x80
		::miHoYo::HYG::Performance::CfgPerformanceNode* _onFailed; // 0x88
		::System::Int32 _nextIndex; // 0x90
		::System::Int32 _onFailedIndex; // 0x94
		::System::Int32 _onFoundIndex; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPFRUNQUERYBASE__CTOR_OFFSET))(this);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPFRUNQUERYBASE_ONTOJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPFRUNQUERYBASE___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::CfgPerformanceNode* get_OnFailed()
		{
			return ((::miHoYo::HYG::Performance::CfgPerformanceNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPFRUNQUERYBASE_GET_ONFAILED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPFRUNQUERYBASE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPFRUNQUERYBASE___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::CfgPerformanceNode* get_OnFound()
		{
			return ((::miHoYo::HYG::Performance::CfgPerformanceNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPFRUNQUERYBASE_GET_ONFOUND_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPFRUNQUERYBASE___N__0_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPFRUNQUERYBASE_ONFROMJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPFRUNQUERYBASE_GETCHILDREN_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPFRUNQUERYBASE___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* get_BlackboardConfig()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardConfigPicker*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPFRUNQUERYBASE_GET_BLACKBOARDCONFIG_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPFRUNQUERYBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
