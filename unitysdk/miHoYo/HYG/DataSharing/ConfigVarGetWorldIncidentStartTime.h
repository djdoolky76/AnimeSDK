#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarInt64.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETWORLDINCIDENTSTARTTIME_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC8020A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETWORLDINCIDENTSTARTTIME_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC8021D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETWORLDINCIDENTSTARTTIME_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC8022F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETWORLDINCIDENTSTARTTIME__CTOR_OFFSET UNITYSDK_OFFSET(0xC802090)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETWORLDINCIDENTSTARTTIME___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC8024A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETWORLDINCIDENTSTARTTIME___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC8021C0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetWorldIncidentStartTime_TypeDefinitionIndex = 14385;

	class ConfigVarGetWorldIncidentStartTime : public ::miHoYo::HYG::DataSharing::ConfigVarInt64
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _instanceGuid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETWORLDINCIDENTSTARTTIME__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETWORLDINCIDENTSTARTTIME_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETWORLDINCIDENTSTARTTIME___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETWORLDINCIDENTSTARTTIME_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETWORLDINCIDENTSTARTTIME___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETWORLDINCIDENTSTARTTIME_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
