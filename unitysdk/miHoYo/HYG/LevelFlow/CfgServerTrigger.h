#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/LevelFlow/CfgFlowTriggerBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class A3B0F1850D8BA191;
class B0C15D335FC8D8ED;
class EADD547BFCB0537C;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::LevelFlow { class CfgFlowActionBase; }

#define MIHOYO_HYG_LEVELFLOW_CFGSERVERTRIGGER_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xB7D4990)
#define MIHOYO_HYG_LEVELFLOW_CFGSERVERTRIGGER_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xB7D4AE0)
#define MIHOYO_HYG_LEVELFLOW_CFGSERVERTRIGGER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7D4830)
#define MIHOYO_HYG_LEVELFLOW_CFGSERVERTRIGGER_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xB7D4750)
#define MIHOYO_HYG_LEVELFLOW_CFGSERVERTRIGGER_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xB7D4630)
#define MIHOYO_HYG_LEVELFLOW_CFGSERVERTRIGGER__CTOR_OFFSET UNITYSDK_OFFSET(0xB7D4940)
#define MIHOYO_HYG_LEVELFLOW_CFGSERVERTRIGGER___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xB7D4BF0)
#define MIHOYO_HYG_LEVELFLOW_CFGSERVERTRIGGER___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xB7D4C20)
#define MIHOYO_HYG_LEVELFLOW_CFGSERVERTRIGGER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7D4C10)
#define MIHOYO_HYG_LEVELFLOW_CFGSERVERTRIGGER___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xB7D4620)
#define MIHOYO_HYG_LEVELFLOW_CFGSERVERTRIGGER___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xB7D4C00)
#define MIHOYO_HYG_LEVELFLOW_CFGSERVERTRIGGER___N__0_OFFSET UNITYSDK_OFFSET(0xB7D4980)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int CfgServerTrigger_TypeDefinitionIndex = 8913;

	class CfgServerTrigger : public ::miHoYo::HYG::LevelFlow::CfgFlowTriggerBase
	{
	public:
		::A3B0F1850D8BA191* triggerEvent; // 0x68
		::miHoYo::HYG::LevelFlow::CfgFlowActionBase* output; // 0x70
		::System::Int32 outputIndex; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSERVERTRIGGER__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSERVERTRIGGER___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSERVERTRIGGER_ONTOJSON_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSERVERTRIGGER_ONFROMJSON_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSERVERTRIGGER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSERVERTRIGGER___N__0_OFFSET))(this);
		}

		::B0C15D335FC8D8ED* CreateRuntime(::EADD547BFCB0537C* F8485DE5DDA91C0A)
		{
			return ((::B0C15D335FC8D8ED*(*)(::PVOID, ::EADD547BFCB0537C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSERVERTRIGGER_CREATERUNTIME_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSERVERTRIGGER_GETCHILDREN_OFFSET))(this);
		}

		::B0C15D335FC8D8ED* __iFixBaseProxy_CreateRuntime(::EADD547BFCB0537C* BB578268137759BE)
		{
			return ((::B0C15D335FC8D8ED*(*)(::PVOID, ::EADD547BFCB0537C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSERVERTRIGGER___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSERVERTRIGGER___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSERVERTRIGGER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSERVERTRIGGER___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}
	};
}
