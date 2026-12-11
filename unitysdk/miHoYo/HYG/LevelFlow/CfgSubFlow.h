#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/LevelFlow/CfgFlowActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class B0C15D335FC8D8ED;
class EADD547BFCB0537C;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_LEVELFLOW_CFGSUBFLOW_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xBB36EE0)
#define MIHOYO_HYG_LEVELFLOW_CFGSUBFLOW_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xBB37230)
#define MIHOYO_HYG_LEVELFLOW_CFGSUBFLOW_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBB37150)
#define MIHOYO_HYG_LEVELFLOW_CFGSUBFLOW_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xBB37380)
#define MIHOYO_HYG_LEVELFLOW_CFGSUBFLOW_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xBB37030)
#define MIHOYO_HYG_LEVELFLOW_CFGSUBFLOW__CTOR_OFFSET UNITYSDK_OFFSET(0xBB37340)
#define MIHOYO_HYG_LEVELFLOW_CFGSUBFLOW___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xBB37220)
#define MIHOYO_HYG_LEVELFLOW_CFGSUBFLOW___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xBB36ED0)
#define MIHOYO_HYG_LEVELFLOW_CFGSUBFLOW___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBB36EB0)
#define MIHOYO_HYG_LEVELFLOW_CFGSUBFLOW___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xBB36EA0)
#define MIHOYO_HYG_LEVELFLOW_CFGSUBFLOW___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xBB36EC0)
#define MIHOYO_HYG_LEVELFLOW_CFGSUBFLOW___N__0_OFFSET UNITYSDK_OFFSET(0xBB36E90)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int CfgSubFlow_TypeDefinitionIndex = 9968;

	class CfgSubFlow : public ::miHoYo::HYG::LevelFlow::CfgFlowActionBase
	{
	public:
		::miHoYo::HYG::LevelFlow::CfgFlowActionBase* output; // 0x60
		::System::Int32 outputIndex; // 0x68
		::System::Byte _padding0[0x4];
		::System::UInt64 graphId; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSUBFLOW__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSUBFLOW___N__0_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSUBFLOW___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSUBFLOW___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSUBFLOW___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSUBFLOW___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::B0C15D335FC8D8ED* CreateRuntime(::EADD547BFCB0537C* F8485DE5DDA91C0A)
		{
			return ((::B0C15D335FC8D8ED*(*)(::PVOID, ::EADD547BFCB0537C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSUBFLOW_CREATERUNTIME_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSUBFLOW_ONTOJSON_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSUBFLOW_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::B0C15D335FC8D8ED* __iFixBaseProxy_CreateRuntime(::EADD547BFCB0537C* BB578268137759BE)
		{
			return ((::B0C15D335FC8D8ED*(*)(::PVOID, ::EADD547BFCB0537C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSUBFLOW___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this, BB578268137759BE);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSUBFLOW_GETCHILDREN_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSUBFLOW_ONFROMJSON_OFFSET))(this);
		}
	};
}
