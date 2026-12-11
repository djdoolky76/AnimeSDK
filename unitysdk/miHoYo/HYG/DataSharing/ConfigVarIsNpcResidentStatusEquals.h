#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcResidentStatus.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISNPCRESIDENTSTATUSEQUALS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA427610)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNPCRESIDENTSTATUSEQUALS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA427740)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNPCRESIDENTSTATUSEQUALS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA427890)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNPCRESIDENTSTATUSEQUALS__CTOR_OFFSET UNITYSDK_OFFSET(0xA427880)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNPCRESIDENTSTATUSEQUALS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA427600)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNPCRESIDENTSTATUSEQUALS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA427730)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsNpcResidentStatusEquals_TypeDefinitionIndex = 24870;

	class ConfigVarIsNpcResidentStatusEquals : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _npcCfgId; // 0x20
		::Proto::NpcResidentStatus _status; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNPCRESIDENTSTATUSEQUALS__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNPCRESIDENTSTATUSEQUALS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNPCRESIDENTSTATUSEQUALS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNPCRESIDENTSTATUSEQUALS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNPCRESIDENTSTATUSEQUALS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNPCRESIDENTSTATUSEQUALS_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
