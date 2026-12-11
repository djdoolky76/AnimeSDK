#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/NpcSpecialTopicKey.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALCHATNPCCLOTHINGTOPIC_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC494700)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALCHATNPCCLOTHINGTOPIC_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC494400)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALCHATNPCCLOTHINGTOPIC_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC494550)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALCHATNPCCLOTHINGTOPIC__CTOR_OFFSET UNITYSDK_OFFSET(0xC4946F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALCHATNPCCLOTHINGTOPIC___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC494890)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALCHATNPCCLOTHINGTOPIC___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC4943F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckNpcSpecialChatNpcClothingTopic_TypeDefinitionIndex = 13022;

	class ConfigVarCheckNpcSpecialChatNpcClothingTopic : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* targetNpc; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* npcId; // 0x28
		::miHoYo::HYG::AI::NpcSpecialTopicKey cfgId; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALCHATNPCCLOTHINGTOPIC__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALCHATNPCCLOTHINGTOPIC___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALCHATNPCCLOTHINGTOPIC_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALCHATNPCCLOTHINGTOPIC_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALCHATNPCCLOTHINGTOPIC___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALCHATNPCCLOTHINGTOPIC_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
