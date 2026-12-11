#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMHITCUSTOMINDEX_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCEAB8A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMHITCUSTOMINDEX_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCEAB760)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMHITCUSTOMINDEX_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xCEABA40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMHITCUSTOMINDEX__CTOR_OFFSET UNITYSDK_OFFSET(0xCEAB750)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMHITCUSTOMINDEX___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCEABA30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMHITCUSTOMINDEX___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCEABD00)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetItemHitCustomIndex_TypeDefinitionIndex = 16607;

	class ConfigVarGetItemHitCustomIndex : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _itemConfigId; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _npcConfigId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMHITCUSTOMINDEX__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMHITCUSTOMINDEX_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMHITCUSTOMINDEX_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMHITCUSTOMINDEX___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMHITCUSTOMINDEX_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMHITCUSTOMINDEX___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
