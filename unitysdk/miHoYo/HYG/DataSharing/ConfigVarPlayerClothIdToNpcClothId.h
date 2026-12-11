#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARPLAYERCLOTHIDTONPCCLOTHID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD211E20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARPLAYERCLOTHIDTONPCCLOTHID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD211F40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARPLAYERCLOTHIDTONPCCLOTHID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD212070)
#define MIHOYO_HYG_DATASHARING_CONFIGVARPLAYERCLOTHIDTONPCCLOTHID__CTOR_OFFSET UNITYSDK_OFFSET(0xD212250)
#define MIHOYO_HYG_DATASHARING_CONFIGVARPLAYERCLOTHIDTONPCCLOTHID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD212060)
#define MIHOYO_HYG_DATASHARING_CONFIGVARPLAYERCLOTHIDTONPCCLOTHID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD212240)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarPlayerClothIdToNpcClothId_TypeDefinitionIndex = 17658;

	class ConfigVarPlayerClothIdToNpcClothId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _playerClothId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARPLAYERCLOTHIDTONPCCLOTHID__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARPLAYERCLOTHIDTONPCCLOTHID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARPLAYERCLOTHIDTONPCCLOTHID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARPLAYERCLOTHIDTONPCCLOTHID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARPLAYERCLOTHIDTONPCCLOTHID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARPLAYERCLOTHIDTONPCCLOTHID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
