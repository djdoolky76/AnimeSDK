#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTTIME_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC61ED70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTTIME_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC61EC00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTTIME_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC61EEA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTTIME__CTOR_OFFSET UNITYSDK_OFFSET(0xC61EE90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTTIME___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC61ED60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTTIME___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC61EBF0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBroadcastTime_TypeDefinitionIndex = 13513;

	class ConfigVarBroadcastTime : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::String* BeginTimeStr; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* NowDateSeconds; // 0x28
		::System::String* EndTimeStr; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTTIME__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTTIME___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTTIME_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTTIME___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTTIME_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTTIME_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
