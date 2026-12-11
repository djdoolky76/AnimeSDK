#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/NpcPaidItemsTopicKey.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDITEMSTOPICFORPLAYER_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8C97640)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDITEMSTOPICFORPLAYER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8C974F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDITEMSTOPICFORPLAYER_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8C977E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDITEMSTOPICFORPLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0x8C977D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDITEMSTOPICFORPLAYER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8C97930)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDITEMSTOPICFORPLAYER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8C974E0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckNpcPaidItemsTopicForPlayer_TypeDefinitionIndex = 20875;

	class ConfigVarCheckNpcPaidItemsTopicForPlayer : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* npcEntity; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* targetPlayer; // 0x28
		::miHoYo::HYG::AI::NpcPaidItemsTopicKey cfgId; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDITEMSTOPICFORPLAYER__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDITEMSTOPICFORPLAYER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDITEMSTOPICFORPLAYER_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDITEMSTOPICFORPLAYER_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDITEMSTOPICFORPLAYER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDITEMSTOPICFORPLAYER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
