#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/LevelFlow/CfgFlowActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class B0C15D335FC8D8ED;
class EADD547BFCB0537C;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_LEVELFLOW_CFGSWITCHINT_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xCCB8A70)
#define MIHOYO_HYG_LEVELFLOW_CFGSWITCHINT_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xCCB8960)
#define MIHOYO_HYG_LEVELFLOW_CFGSWITCHINT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCCB8810)
#define MIHOYO_HYG_LEVELFLOW_CFGSWITCHINT_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xCCB8C60)
#define MIHOYO_HYG_LEVELFLOW_CFGSWITCHINT_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xCCB86E0)
#define MIHOYO_HYG_LEVELFLOW_CFGSWITCHINT__CTOR_OFFSET UNITYSDK_OFFSET(0xCCB8BD0)
#define MIHOYO_HYG_LEVELFLOW_CFGSWITCHINT___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xCCB86B0)
#define MIHOYO_HYG_LEVELFLOW_CFGSWITCHINT___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xCCB8C50)
#define MIHOYO_HYG_LEVELFLOW_CFGSWITCHINT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCCB86C0)
#define MIHOYO_HYG_LEVELFLOW_CFGSWITCHINT___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xCCB86A0)
#define MIHOYO_HYG_LEVELFLOW_CFGSWITCHINT___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xCCB86D0)
#define MIHOYO_HYG_LEVELFLOW_CFGSWITCHINT___N__0_OFFSET UNITYSDK_OFFSET(0xCCB8BC0)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int CfgSwitchInt_TypeDefinitionIndex = 15967;

	class CfgSwitchInt : public ::miHoYo::HYG::LevelFlow::CfgFlowActionBase
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* value; // 0x60
		::System::Collections::Generic::List_1<::System::Int32>* results; // 0x68
		::Il2CppArray<::System::Int32>* branchesIndex; // 0x70
		::Il2CppArray<::miHoYo::HYG::LevelFlow::CfgFlowActionBase*>* branches; // 0x78
		::miHoYo::HYG::LevelFlow::CfgFlowActionBase* defaultOut; // 0x80
		::System::Int32 defaultOutIndex; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSWITCHINT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSWITCHINT___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::B0C15D335FC8D8ED* __iFixBaseProxy_CreateRuntime(::EADD547BFCB0537C* BB578268137759BE)
		{
			return ((::B0C15D335FC8D8ED*(*)(::PVOID, ::EADD547BFCB0537C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSWITCHINT___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSWITCHINT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSWITCHINT___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSWITCHINT_ONTOJSON_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSWITCHINT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSWITCHINT_GETCHILDREN_OFFSET))(this);
		}

		::B0C15D335FC8D8ED* CreateRuntime(::EADD547BFCB0537C* F8485DE5DDA91C0A)
		{
			return ((::B0C15D335FC8D8ED*(*)(::PVOID, ::EADD547BFCB0537C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSWITCHINT_CREATERUNTIME_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSWITCHINT___N__0_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSWITCHINT___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSWITCHINT_ONFROMJSON_OFFSET))(this);
		}
	};
}
