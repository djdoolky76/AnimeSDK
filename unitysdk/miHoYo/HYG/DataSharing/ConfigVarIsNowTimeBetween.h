#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISNOWTIMEBETWEEN_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAD8ADE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNOWTIMEBETWEEN_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD8B040)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNOWTIMEBETWEEN_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAD8B1D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNOWTIMEBETWEEN__CTOR_OFFSET UNITYSDK_OFFSET(0xAD8B1C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNOWTIMEBETWEEN___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAD8ADD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNOWTIMEBETWEEN___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD8B030)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsNowTimeBetween_TypeDefinitionIndex = 5119;

	class ConfigVarIsNowTimeBetween : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _startMinute; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _endMinute; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _startHour; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _endHour; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNOWTIMEBETWEEN__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNOWTIMEBETWEEN___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNOWTIMEBETWEEN_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNOWTIMEBETWEEN___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNOWTIMEBETWEEN_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNOWTIMEBETWEEN_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
