#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/LevelFlow/CfgFlowTriggerBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class B0C15D335FC8D8ED;
class EADD547BFCB0537C;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::LevelFlow { class CfgFlowActionBase; }

#define MIHOYO_HYG_LEVELFLOW_CFGBEGINPLAYTRIGGER_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xAE52630)
#define MIHOYO_HYG_LEVELFLOW_CFGBEGINPLAYTRIGGER_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xAE521E0)
#define MIHOYO_HYG_LEVELFLOW_CFGBEGINPLAYTRIGGER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE52350)
#define MIHOYO_HYG_LEVELFLOW_CFGBEGINPLAYTRIGGER_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xAE52550)
#define MIHOYO_HYG_LEVELFLOW_CFGBEGINPLAYTRIGGER_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xAE52430)
#define MIHOYO_HYG_LEVELFLOW_CFGBEGINPLAYTRIGGER__CTOR_OFFSET UNITYSDK_OFFSET(0xAE522F0)
#define MIHOYO_HYG_LEVELFLOW_CFGBEGINPLAYTRIGGER___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xAE52800)
#define MIHOYO_HYG_LEVELFLOW_CFGBEGINPLAYTRIGGER___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xAE527F0)
#define MIHOYO_HYG_LEVELFLOW_CFGBEGINPLAYTRIGGER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE52340)
#define MIHOYO_HYG_LEVELFLOW_CFGBEGINPLAYTRIGGER___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xAE52410)
#define MIHOYO_HYG_LEVELFLOW_CFGBEGINPLAYTRIGGER___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xAE52420)
#define MIHOYO_HYG_LEVELFLOW_CFGBEGINPLAYTRIGGER___N__0_OFFSET UNITYSDK_OFFSET(0xAE52330)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int CfgBeginPlayTrigger_TypeDefinitionIndex = 5454;

	class CfgBeginPlayTrigger : public ::miHoYo::HYG::LevelFlow::CfgFlowTriggerBase
	{
	public:
		::miHoYo::HYG::LevelFlow::CfgFlowActionBase* output; // 0x68
		::System::Int32 outputIndex; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGBEGINPLAYTRIGGER__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGBEGINPLAYTRIGGER_GETCHILDREN_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGBEGINPLAYTRIGGER___N__0_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGBEGINPLAYTRIGGER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGBEGINPLAYTRIGGER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGBEGINPLAYTRIGGER___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGBEGINPLAYTRIGGER___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGBEGINPLAYTRIGGER_ONTOJSON_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGBEGINPLAYTRIGGER_ONFROMJSON_OFFSET))(this);
		}

		::B0C15D335FC8D8ED* CreateRuntime(::EADD547BFCB0537C* F8485DE5DDA91C0A)
		{
			return ((::B0C15D335FC8D8ED*(*)(::PVOID, ::EADD547BFCB0537C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGBEGINPLAYTRIGGER_CREATERUNTIME_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGBEGINPLAYTRIGGER___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::B0C15D335FC8D8ED* __iFixBaseProxy_CreateRuntime(::EADD547BFCB0537C* BB578268137759BE)
		{
			return ((::B0C15D335FC8D8ED*(*)(::PVOID, ::EADD547BFCB0537C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGBEGINPLAYTRIGGER___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this, BB578268137759BE);
		}
	};
}
