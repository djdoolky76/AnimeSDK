#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/LevelFlow/CfgFlowActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class B0C15D335FC8D8ED;
class EADD547BFCB0537C;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_LEVELFLOW_CFGFLOWJOIN_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0x9E02280)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWJOIN_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0x9E02380)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWJOIN_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9E021C0)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWJOIN_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0x9E01FB0)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWJOIN_ONTOJSON_OFFSET UNITYSDK_OFFSET(0x9E02090)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWJOIN__CTOR_OFFSET UNITYSDK_OFFSET(0x9E02490)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWJOIN___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0x9E02500)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWJOIN___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0x9E024E0)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWJOIN___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9E024D0)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWJOIN___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0x9E01FA0)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWJOIN___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0x9E021B0)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWJOIN___N__0_OFFSET UNITYSDK_OFFSET(0x9E024F0)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int CfgFlowJoin_TypeDefinitionIndex = 23026;

	class CfgFlowJoin : public ::miHoYo::HYG::LevelFlow::CfgFlowActionBase
	{
	public:
		::miHoYo::HYG::LevelFlow::CfgFlowActionBase* output; // 0x60
		::System::Int32 outputIndex; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWJOIN__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWJOIN___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWJOIN_ONFROMJSON_OFFSET))(this);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWJOIN_ONTOJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWJOIN___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWJOIN_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::B0C15D335FC8D8ED* CreateRuntime(::EADD547BFCB0537C* F8485DE5DDA91C0A)
		{
			return ((::B0C15D335FC8D8ED*(*)(::PVOID, ::EADD547BFCB0537C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWJOIN_CREATERUNTIME_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWJOIN_GETCHILDREN_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWJOIN___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWJOIN___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWJOIN___N__0_OFFSET))(this);
		}

		::B0C15D335FC8D8ED* __iFixBaseProxy_CreateRuntime(::EADD547BFCB0537C* BB578268137759BE)
		{
			return ((::B0C15D335FC8D8ED*(*)(::PVOID, ::EADD547BFCB0537C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWJOIN___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this, BB578268137759BE);
		}
	};
}
