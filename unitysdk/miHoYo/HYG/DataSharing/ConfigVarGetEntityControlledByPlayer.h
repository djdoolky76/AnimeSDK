#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarEntity.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYCONTROLLEDBYPLAYER_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA0DB170)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYCONTROLLEDBYPLAYER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA0DB290)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYCONTROLLEDBYPLAYER_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA0DB3D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYCONTROLLEDBYPLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0xA0DB5B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYCONTROLLEDBYPLAYER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA0DB3C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYCONTROLLEDBYPLAYER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA0DB3B0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetEntityControlledByPlayer_TypeDefinitionIndex = 23807;

	class ConfigVarGetEntityControlledByPlayer : public ::miHoYo::HYG::DataSharing::ConfigVarEntity
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _playerUid; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYCONTROLLEDBYPLAYER__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYCONTROLLEDBYPLAYER_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYCONTROLLEDBYPLAYER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYCONTROLLEDBYPLAYER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYCONTROLLEDBYPLAYER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYCONTROLLEDBYPLAYER_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
