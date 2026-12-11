#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCALCULATESCORE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA9FCF30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCALCULATESCORE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA9FCB00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCALCULATESCORE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA9FCC40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCALCULATESCORE__CTOR_OFFSET UNITYSDK_OFFSET(0xA9FCAF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCALCULATESCORE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA9FD0C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCALCULATESCORE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA9FCF20)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCalculateScore_TypeDefinitionIndex = 549;

	class ConfigVarCalculateScore : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _dis; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _angle; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCALCULATESCORE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCALCULATESCORE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCALCULATESCORE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCALCULATESCORE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCALCULATESCORE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCALCULATESCORE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
