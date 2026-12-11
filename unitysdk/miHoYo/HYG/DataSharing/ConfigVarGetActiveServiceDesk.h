#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarEntity.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETACTIVESERVICEDESK_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA698B40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETACTIVESERVICEDESK_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA698A20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETACTIVESERVICEDESK_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA698C60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETACTIVESERVICEDESK__CTOR_OFFSET UNITYSDK_OFFSET(0xA698E40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETACTIVESERVICEDESK___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA698E50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETACTIVESERVICEDESK___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA698A10)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetActiveServiceDesk_TypeDefinitionIndex = 25593;

	class ConfigVarGetActiveServiceDesk : public ::miHoYo::HYG::DataSharing::ConfigVarEntity
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _npcConfigId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETACTIVESERVICEDESK__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETACTIVESERVICEDESK___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETACTIVESERVICEDESK_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETACTIVESERVICEDESK_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETACTIVESERVICEDESK___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETACTIVESERVICEDESK_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
