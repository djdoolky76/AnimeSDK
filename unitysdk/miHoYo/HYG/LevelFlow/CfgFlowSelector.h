#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/LevelFlow/CfgFlowActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class B0C15D335FC8D8ED;
class EADD547BFCB0537C;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class SelectorItem; }

#define MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xA9C4E30)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xA9C4F90)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA9C5300)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xA9C51F0)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xA9C50A0)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA9C4D50)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xA9C4D30)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xA9C5440)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA9C51E0)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xA9C4D40)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xA9C4F80)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR___N__0_OFFSET UNITYSDK_OFFSET(0xA9C51D0)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int CfgFlowSelector_TypeDefinitionIndex = 458;

	class CfgFlowSelector : public ::miHoYo::HYG::LevelFlow::CfgFlowActionBase
	{
	public:
		::Il2CppArray<::miHoYo::HYG::LevelFlow::CfgFlowActionBase*>* outputs; // 0x60
		::System::Collections::Generic::List_1<::miHoYo::HYG::SelectorItem*>* selectors; // 0x68
		::miHoYo::HYG::LevelFlow::CfgFlowActionBase* missOutput; // 0x70
		::Il2CppArray<::System::Int32>* outputsIndex; // 0x78
		::System::Boolean withoutRelacement; // 0x80
		::System::Byte _padding0[0x3];
		::System::Int32 missOutputIndex; // 0x84

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR__CTOR_OFFSET))(this);
		}

		::B0C15D335FC8D8ED* __iFixBaseProxy_CreateRuntime(::EADD547BFCB0537C* BB578268137759BE)
		{
			return ((::B0C15D335FC8D8ED*(*)(::PVOID, ::EADD547BFCB0537C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::B0C15D335FC8D8ED* CreateRuntime(::EADD547BFCB0537C* F8485DE5DDA91C0A)
		{
			return ((::B0C15D335FC8D8ED*(*)(::PVOID, ::EADD547BFCB0537C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR_CREATERUNTIME_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR_GETCHILDREN_OFFSET))(this);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR_ONTOJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR___N__0_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR_ONFROMJSON_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}
	};
}
