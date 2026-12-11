#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/BlackScreenMode.h"
#include "unitysdk/miHoYo/HYG/Performance/CfgPerformanceNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Guid.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::Performance { class RuntimePerformNode; }

#define MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xA6CE1B0)
#define MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xA6CE080)
#define MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN_GET_MODE_OFFSET UNITYSDK_OFFSET(0xA6CDEF0)
#define MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA6CDF10)
#define MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xA6CE300)
#define MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xA6CDDB0)
#define MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xA6CE3E0)
#define MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN_SET_MODE_OFFSET UNITYSDK_OFFSET(0xA6CE190)
#define MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN__CTOR_OFFSET UNITYSDK_OFFSET(0xA6CE030)
#define MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xA6CE070)
#define MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xA6CE060)
#define MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA6CDDA0)
#define MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xA6CE050)
#define MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xA6CE2F0)
#define MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xA6CDED0)
#define MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN___N__0_OFFSET UNITYSDK_OFFSET(0xA6CDEE0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CfgBlackScreen_TypeDefinitionIndex = 25701;

	class CfgBlackScreen : public ::miHoYo::HYG::Performance::CfgPerformanceNode
	{
	public:
		::miHoYo::HYG::Performance::CfgPerformanceNode* output; // 0x70
		::System::Single fadeInTime; // 0x78
		::System::Boolean fadeOut; // 0x7C
		::System::Boolean fadeIn; // 0x7D
		::System::Byte _padding0[0x2];
		::System::Single duration; // 0x80
		::System::Int32 outputIndex; // 0x84
		::System::Single fadeOutTime; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN_ONTOJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* BB578268137759BE, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN___N__0_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::BlackScreenMode get_mode()
		{
			return ((::miHoYo::HYG::Performance::BlackScreenMode(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN_GET_MODE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* __iFixBaseProxy_CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN_GETCHILDREN_OFFSET))(this);
		}

		::System::Void set_mode(::miHoYo::HYG::Performance::BlackScreenMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::BlackScreenMode))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN_SET_MODE_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN_CREATERUNTIME_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN_ONFROMJSON_OFFSET))(this);
		}

		::System::Void RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* B0A2F1512BAE17F9, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* A5920909E726B509)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGBLACKSCREEN_REBUILDCONNECTIONS_OFFSET))(this, B0A2F1512BAE17F9, A5920909E726B509);
		}
	};
}
