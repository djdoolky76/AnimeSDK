#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETINDEXINACTIVITYPLAYERLIST_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA2A27D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETINDEXINACTIVITYPLAYERLIST_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA2A2900)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETINDEXINACTIVITYPLAYERLIST_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA2A2610)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETINDEXINACTIVITYPLAYERLIST__CTOR_OFFSET UNITYSDK_OFFSET(0xA2A2A20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETINDEXINACTIVITYPLAYERLIST___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA2A27C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETINDEXINACTIVITYPLAYERLIST___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA2A28F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetIndexInActivityPlayerList_TypeDefinitionIndex = 24409;

	class ConfigVarGetIndexInActivityPlayerList : public ::miHoYo::HYG::DataSharing::ConfigVarInt32
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _activityId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETINDEXINACTIVITYPLAYERLIST__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETINDEXINACTIVITYPLAYERLIST_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETINDEXINACTIVITYPLAYERLIST___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETINDEXINACTIVITYPLAYERLIST_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETINDEXINACTIVITYPLAYERLIST___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETINDEXINACTIVITYPLAYERLIST_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
