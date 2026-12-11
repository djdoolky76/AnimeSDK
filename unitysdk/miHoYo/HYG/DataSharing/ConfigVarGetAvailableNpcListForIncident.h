#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32Array.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETAVAILABLENPCLISTFORINCIDENT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB8C8410)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETAVAILABLENPCLISTFORINCIDENT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB8C8540)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETAVAILABLENPCLISTFORINCIDENT__CTOR_OFFSET UNITYSDK_OFFSET(0xB8C8530)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETAVAILABLENPCLISTFORINCIDENT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB8C8400)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetAvailableNpcListForIncident_TypeDefinitionIndex = 9318;

	class ConfigVarGetAvailableNpcListForIncident : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32Array
	{
	public:
		::System::String* worldIncidentType; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETAVAILABLENPCLISTFORINCIDENT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETAVAILABLENPCLISTFORINCIDENT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETAVAILABLENPCLISTFORINCIDENT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETAVAILABLENPCLISTFORINCIDENT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
