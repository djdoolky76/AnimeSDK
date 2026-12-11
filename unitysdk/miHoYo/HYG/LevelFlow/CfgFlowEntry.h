#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/LevelFlow/CfgFlowBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class B0C15D335FC8D8ED;
class EADD547BFCB0537C;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::LevelFlow { class CfgFlowTriggerBase; }

#define MIHOYO_HYG_LEVELFLOW_CFGFLOWENTRY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xC7391F0)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWENTRY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xC739380)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC7395B0)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWENTRY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xC739490)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWENTRY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xC739110)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xC739340)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWENTRY___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xC739100)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWENTRY___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xC739570)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWENTRY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC7390F0)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWENTRY___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xC739580)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWENTRY___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xC739590)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWENTRY___N__0_OFFSET UNITYSDK_OFFSET(0xC7395A0)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int CfgFlowEntry_TypeDefinitionIndex = 14004;

	class CfgFlowEntry : public ::miHoYo::HYG::LevelFlow::CfgFlowBase
	{
	public:
		::Il2CppArray<::System::Int32>* outputsIndex; // 0x60
		::Il2CppArray<::miHoYo::HYG::LevelFlow::CfgFlowTriggerBase*>* outputs; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWENTRY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWENTRY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::B0C15D335FC8D8ED* __iFixBaseProxy_CreateRuntime(::EADD547BFCB0537C* BB578268137759BE)
		{
			return ((::B0C15D335FC8D8ED*(*)(::PVOID, ::EADD547BFCB0537C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWENTRY___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWENTRY_ONTOJSON_OFFSET))(this);
		}

		::B0C15D335FC8D8ED* CreateRuntime(::EADD547BFCB0537C* F8485DE5DDA91C0A)
		{
			return ((::B0C15D335FC8D8ED*(*)(::PVOID, ::EADD547BFCB0537C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWENTRY_CREATERUNTIME_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWENTRY_GETCHILDREN_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWENTRY_ONFROMJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWENTRY___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWENTRY___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWENTRY___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWENTRY___N__0_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
