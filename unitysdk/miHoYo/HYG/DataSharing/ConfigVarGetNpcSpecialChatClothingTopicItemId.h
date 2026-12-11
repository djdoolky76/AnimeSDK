#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/NpcSpecialTopicKey.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSPECIALCHATCLOTHINGTOPICITEMID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA47B900)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSPECIALCHATCLOTHINGTOPICITEMID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA47B7A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSPECIALCHATCLOTHINGTOPICITEMID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA47BAB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSPECIALCHATCLOTHINGTOPICITEMID__CTOR_OFFSET UNITYSDK_OFFSET(0xA47BAA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSPECIALCHATCLOTHINGTOPICITEMID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA47B8F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSPECIALCHATCLOTHINGTOPICITEMID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA47BA90)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNpcSpecialChatClothingTopicItemId_TypeDefinitionIndex = 25004;

	class ConfigVarGetNpcSpecialChatClothingTopicItemId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* targetActor; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* npcId; // 0x28
		::miHoYo::HYG::AI::NpcSpecialTopicKey cfgId; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSPECIALCHATCLOTHINGTOPICITEMID__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSPECIALCHATCLOTHINGTOPICITEMID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSPECIALCHATCLOTHINGTOPICITEMID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSPECIALCHATCLOTHINGTOPICITEMID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSPECIALCHATCLOTHINGTOPICITEMID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSPECIALCHATCLOTHINGTOPICITEMID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
