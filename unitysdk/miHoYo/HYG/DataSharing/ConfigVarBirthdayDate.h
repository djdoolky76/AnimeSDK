#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYDATE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD27BE30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYDATE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD27BF60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYDATE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD27C080)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYDATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD27BE10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYDATE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD27BE20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYDATE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD27BF50)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBirthdayDate_TypeDefinitionIndex = 17800;

	class ConfigVarBirthdayDate : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* NowDateSeconds; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYDATE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYDATE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYDATE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYDATE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYDATE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYDATE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
