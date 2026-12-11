#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLUCAPTNEWEQUIPLUCANAME_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD2343C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLUCAPTNEWEQUIPLUCANAME_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD234560)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLUCAPTNEWEQUIPLUCANAME_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD2346B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLUCAPTNEWEQUIPLUCANAME__CTOR_OFFSET UNITYSDK_OFFSET(0xD2346A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLUCAPTNEWEQUIPLUCANAME___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD2343B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLUCAPTNEWEQUIPLUCANAME___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD234550)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetLucaPTNewEquipLucaName_TypeDefinitionIndex = 17715;

	class ConfigVarGetLucaPTNewEquipLucaName
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _index; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _performanceId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLUCAPTNEWEQUIPLUCANAME__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLUCAPTNEWEQUIPLUCANAME___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLUCAPTNEWEQUIPLUCANAME___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLUCAPTNEWEQUIPLUCANAME_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLUCAPTNEWEQUIPLUCANAME_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLUCAPTNEWEQUIPLUCANAME_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
