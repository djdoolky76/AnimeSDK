#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISNOWTIMEBETWEEN_SIMPLE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB2DBB50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNOWTIMEBETWEEN_SIMPLE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB2DB9A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNOWTIMEBETWEEN_SIMPLE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB2DB880)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNOWTIMEBETWEEN_SIMPLE__CTOR_OFFSET UNITYSDK_OFFSET(0xB2DB980)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNOWTIMEBETWEEN_SIMPLE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB2DBAB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNOWTIMEBETWEEN_SIMPLE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB2DB990)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsNowTimeBetween_Simple_TypeDefinitionIndex = 7026;

	class ConfigVarIsNowTimeBetween_Simple : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Int32 _endMinute; // 0x20
		::System::Int32 _startMinute; // 0x24
		::System::Int32 _startHour; // 0x28
		::System::Int32 _endHour; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNOWTIMEBETWEEN_SIMPLE__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNOWTIMEBETWEEN_SIMPLE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNOWTIMEBETWEEN_SIMPLE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNOWTIMEBETWEEN_SIMPLE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNOWTIMEBETWEEN_SIMPLE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNOWTIMEBETWEEN_SIMPLE_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
