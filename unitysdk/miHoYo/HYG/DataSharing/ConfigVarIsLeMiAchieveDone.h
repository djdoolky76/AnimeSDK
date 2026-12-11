#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISLEMIACHIEVEDONE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBB84090)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISLEMIACHIEVEDONE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBB841B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISLEMIACHIEVEDONE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBB842F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISLEMIACHIEVEDONE__CTOR_OFFSET UNITYSDK_OFFSET(0xBB84080)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISLEMIACHIEVEDONE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBB842D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISLEMIACHIEVEDONE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBB842E0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsLeMiAchieveDone_TypeDefinitionIndex = 10102;

	class ConfigVarIsLeMiAchieveDone : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _configID; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISLEMIACHIEVEDONE__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISLEMIACHIEVEDONE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISLEMIACHIEVEDONE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISLEMIACHIEVEDONE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISLEMIACHIEVEDONE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISLEMIACHIEVEDONE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
