#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETGUESTTOTALTALKCOUNT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC543F60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETGUESTTOTALTALKCOUNT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC5440F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETGUESTTOTALTALKCOUNT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC544240)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETGUESTTOTALTALKCOUNT__CTOR_OFFSET UNITYSDK_OFFSET(0xC544500)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETGUESTTOTALTALKCOUNT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC544230)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETGUESTTOTALTALKCOUNT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC544510)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetGuestTotalTalkCount_TypeDefinitionIndex = 1433;

	class ConfigVarGetGuestTotalTalkCount : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _playerUid; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _npcCfgId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETGUESTTOTALTALKCOUNT__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETGUESTTOTALTALKCOUNT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETGUESTTOTALTALKCOUNT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETGUESTTOTALTALKCOUNT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETGUESTTOTALTALKCOUNT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETGUESTTOTALTALKCOUNT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
