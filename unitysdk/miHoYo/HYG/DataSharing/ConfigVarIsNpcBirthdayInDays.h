#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISNPCBIRTHDAYINDAYS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x878A770)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNPCBIRTHDAYINDAYS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x878A970)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNPCBIRTHDAYINDAYS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x878A3C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNPCBIRTHDAYINDAYS__CTOR_OFFSET UNITYSDK_OFFSET(0x878AAD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNPCBIRTHDAYINDAYS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x878A760)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNPCBIRTHDAYINDAYS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x878A960)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsNpcBirthdayInDays_TypeDefinitionIndex = 19220;

	class ConfigVarIsNpcBirthdayInDays : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _npcConfigId; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* _excludeToday; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _days; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNPCBIRTHDAYINDAYS__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNPCBIRTHDAYINDAYS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNPCBIRTHDAYINDAYS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNPCBIRTHDAYINDAYS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNPCBIRTHDAYINDAYS_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNPCBIRTHDAYINDAYS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
