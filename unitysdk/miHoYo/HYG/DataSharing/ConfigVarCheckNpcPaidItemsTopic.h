#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/NpcPaidItemsTopicKey.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDITEMSTOPIC_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBDA0480)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDITEMSTOPIC_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBDA0680)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDITEMSTOPIC_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBDA0800)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDITEMSTOPIC__CTOR_OFFSET UNITYSDK_OFFSET(0xBDA07F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDITEMSTOPIC___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBDA0470)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDITEMSTOPIC___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBDA0670)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckNpcPaidItemsTopic_TypeDefinitionIndex = 10777;

	class ConfigVarCheckNpcPaidItemsTopic : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* targetItemId; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* targetEntity; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* npcEntity; // 0x30
		::miHoYo::HYG::AI::NpcPaidItemsTopicKey cfgId; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDITEMSTOPIC__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDITEMSTOPIC___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDITEMSTOPIC___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDITEMSTOPIC_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDITEMSTOPIC_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCPAIDITEMSTOPIC_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
