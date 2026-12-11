#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/NpcPaidItemsTopicKey.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDCLOTHINGTOPICFORPLAYER_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAE2E4C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDCLOTHINGTOPICFORPLAYER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE2E370)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDCLOTHINGTOPICFORPLAYER_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAE2E210)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDCLOTHINGTOPICFORPLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0xAE2E650)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDCLOTHINGTOPICFORPLAYER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAE2E660)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDCLOTHINGTOPICFORPLAYER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE2E360)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckNpcPaidClothingTopicForPlayer_TypeDefinitionIndex = 5372;

	class ConfigVarCheckNpcPaidClothingTopicForPlayer : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* npcEntity; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* targetPlayer; // 0x28
		::miHoYo::HYG::AI::NpcPaidItemsTopicKey cfgId; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDCLOTHINGTOPICFORPLAYER__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDCLOTHINGTOPICFORPLAYER_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDCLOTHINGTOPICFORPLAYER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDCLOTHINGTOPICFORPLAYER_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDCLOTHINGTOPICFORPLAYER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDCLOTHINGTOPICFORPLAYER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
