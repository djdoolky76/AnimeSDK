#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcStellarSeaStatus.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISNPCSTELLARSEASTATUSEQUALS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB803880)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNPCSTELLARSEASTATUSEQUALS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB803720)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNPCSTELLARSEASTATUSEQUALS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB803540)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNPCSTELLARSEASTATUSEQUALS__CTOR_OFFSET UNITYSDK_OFFSET(0xB803860)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNPCSTELLARSEASTATUSEQUALS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB803870)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNPCSTELLARSEASTATUSEQUALS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB803710)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsNpcStellarSeaStatusEquals_TypeDefinitionIndex = 9014;

	class ConfigVarIsNpcStellarSeaStatusEquals : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _npcConfigId; // 0x20
		::Proto::NpcStellarSeaStatus _status; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNPCSTELLARSEASTATUSEQUALS__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNPCSTELLARSEASTATUSEQUALS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNPCSTELLARSEASTATUSEQUALS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNPCSTELLARSEASTATUSEQUALS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNPCSTELLARSEASTATUSEQUALS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNPCSTELLARSEASTATUSEQUALS_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
