#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETREGIONTYPEATWORLDPOS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB108C90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETREGIONTYPEATWORLDPOS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB108DB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETREGIONTYPEATWORLDPOS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB108A70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETREGIONTYPEATWORLDPOS__CTOR_OFFSET UNITYSDK_OFFSET(0xB108EF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETREGIONTYPEATWORLDPOS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB108EE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETREGIONTYPEATWORLDPOS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB108ED0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetRegionTypeAtWorldPos_TypeDefinitionIndex = 6372;

	class ConfigVarGetRegionTypeAtWorldPos
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _worldPos; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETREGIONTYPEATWORLDPOS__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETREGIONTYPEATWORLDPOS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETREGIONTYPEATWORLDPOS_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETREGIONTYPEATWORLDPOS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETREGIONTYPEATWORLDPOS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETREGIONTYPEATWORLDPOS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
