#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/NpcSpecialChatScene.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALCHATMITAICATEGORY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD30ECE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALCHATMITAICATEGORY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD30E880)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALCHATMITAICATEGORY_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD30EA70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALCHATMITAICATEGORY__CTOR_OFFSET UNITYSDK_OFFSET(0xD30EA10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALCHATMITAICATEGORY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD30ECD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALCHATMITAICATEGORY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD30ECC0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckNpcSpecialChatMiTaiCategory_TypeDefinitionIndex = 18043;

	class ConfigVarCheckNpcSpecialChatMiTaiCategory : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* requiredFurnitureTypes; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* radius; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* centerNpc; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* npcId; // 0x38
		::miHoYo::HYG::AI::NpcSpecialChatScene scene; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALCHATMITAICATEGORY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALCHATMITAICATEGORY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALCHATMITAICATEGORY_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALCHATMITAICATEGORY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALCHATMITAICATEGORY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALCHATMITAICATEGORY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
