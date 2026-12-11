#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/LevelFlow/CfgFlowActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class B0C15D335FC8D8ED;
class EADD547BFCB0537C;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::LevelFlow { class ServerCustomAction; }

#define MIHOYO_HYG_LEVELFLOW_CFGSERVERCUSTOMACTION_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xB5623C0)
#define MIHOYO_HYG_LEVELFLOW_CFGSERVERCUSTOMACTION_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xB562290)
#define MIHOYO_HYG_LEVELFLOW_CFGSERVERCUSTOMACTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB562760)
#define MIHOYO_HYG_LEVELFLOW_CFGSERVERCUSTOMACTION_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xB5624A0)
#define MIHOYO_HYG_LEVELFLOW_CFGSERVERCUSTOMACTION_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xB562600)
#define MIHOYO_HYG_LEVELFLOW_CFGSERVERCUSTOMACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xB5625B0)
#define MIHOYO_HYG_LEVELFLOW_CFGSERVERCUSTOMACTION___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xB562750)
#define MIHOYO_HYG_LEVELFLOW_CFGSERVERCUSTOMACTION___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xB562880)
#define MIHOYO_HYG_LEVELFLOW_CFGSERVERCUSTOMACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5625F0)
#define MIHOYO_HYG_LEVELFLOW_CFGSERVERCUSTOMACTION___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xB5623B0)
#define MIHOYO_HYG_LEVELFLOW_CFGSERVERCUSTOMACTION___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xB5623A0)
#define MIHOYO_HYG_LEVELFLOW_CFGSERVERCUSTOMACTION___N__0_OFFSET UNITYSDK_OFFSET(0xB562890)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int CfgServerCustomAction_TypeDefinitionIndex = 7920;

	class CfgServerCustomAction : public ::miHoYo::HYG::LevelFlow::CfgFlowActionBase
	{
	public:
		::miHoYo::HYG::LevelFlow::ServerCustomAction* action; // 0x60
		::miHoYo::HYG::LevelFlow::CfgFlowActionBase* failOut; // 0x68
		::miHoYo::HYG::LevelFlow::CfgFlowActionBase* successOut; // 0x70
		::System::Int32 failOutIndex; // 0x78
		::System::Int32 successOutIndex; // 0x7C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSERVERCUSTOMACTION__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSERVERCUSTOMACTION_GETCHILDREN_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSERVERCUSTOMACTION___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSERVERCUSTOMACTION___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::B0C15D335FC8D8ED* CreateRuntime(::EADD547BFCB0537C* F8485DE5DDA91C0A)
		{
			return ((::B0C15D335FC8D8ED*(*)(::PVOID, ::EADD547BFCB0537C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSERVERCUSTOMACTION_CREATERUNTIME_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSERVERCUSTOMACTION_ONFROMJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSERVERCUSTOMACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSERVERCUSTOMACTION_ONTOJSON_OFFSET))(this);
		}

		::B0C15D335FC8D8ED* __iFixBaseProxy_CreateRuntime(::EADD547BFCB0537C* BB578268137759BE)
		{
			return ((::B0C15D335FC8D8ED*(*)(::PVOID, ::EADD547BFCB0537C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSERVERCUSTOMACTION___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSERVERCUSTOMACTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSERVERCUSTOMACTION___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGSERVERCUSTOMACTION___N__0_OFFSET))(this);
		}
	};
}
