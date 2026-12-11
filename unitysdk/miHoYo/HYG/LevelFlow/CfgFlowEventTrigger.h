#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/LevelFlow/CfgFlowTriggerBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class B0C15D335FC8D8ED;
class EADD547BFCB0537C;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::LevelFlow { class CfgFlowActionBase; }

#define MIHOYO_HYG_LEVELFLOW_CFGFLOWEVENTTRIGGER_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xC70A9B0)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWEVENTTRIGGER_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xC70A8A0)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWEVENTTRIGGER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC70ABB0)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWEVENTTRIGGER_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xC70A790)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWEVENTTRIGGER_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xC70AC80)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWEVENTTRIGGER__CTOR_OFFSET UNITYSDK_OFFSET(0xC70AB70)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWEVENTTRIGGER___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xC70A780)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWEVENTTRIGGER___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xC70A760)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWEVENTTRIGGER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC70A890)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWEVENTTRIGGER___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xC70A880)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWEVENTTRIGGER___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xC70A770)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWEVENTTRIGGER___N__0_OFFSET UNITYSDK_OFFSET(0xC70A870)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int CfgFlowEventTrigger_TypeDefinitionIndex = 13934;

	class CfgFlowEventTrigger : public ::miHoYo::HYG::LevelFlow::CfgFlowTriggerBase
	{
	public:
		::miHoYo::HYG::LevelFlow::CfgFlowActionBase* output; // 0x68
		::System::Int32 outputIndex; // 0x70
		::System::Int32 flowEvent; // 0x74

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWEVENTTRIGGER__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWEVENTTRIGGER___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWEVENTTRIGGER___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::B0C15D335FC8D8ED* __iFixBaseProxy_CreateRuntime(::EADD547BFCB0537C* BB578268137759BE)
		{
			return ((::B0C15D335FC8D8ED*(*)(::PVOID, ::EADD547BFCB0537C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWEVENTTRIGGER___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWEVENTTRIGGER_ONFROMJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWEVENTTRIGGER___N__0_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWEVENTTRIGGER___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWEVENTTRIGGER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWEVENTTRIGGER_GETCHILDREN_OFFSET))(this);
		}

		::B0C15D335FC8D8ED* CreateRuntime(::EADD547BFCB0537C* F8485DE5DDA91C0A)
		{
			return ((::B0C15D335FC8D8ED*(*)(::PVOID, ::EADD547BFCB0537C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWEVENTTRIGGER_CREATERUNTIME_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWEVENTTRIGGER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWEVENTTRIGGER_ONTOJSON_OFFSET))(this);
		}
	};
}
