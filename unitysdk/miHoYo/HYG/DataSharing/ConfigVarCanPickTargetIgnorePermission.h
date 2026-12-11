#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCANPICKTARGETIGNOREPERMISSION_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBA57DD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANPICKTARGETIGNOREPERMISSION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBA580E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANPICKTARGETIGNOREPERMISSION_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBA57EF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANPICKTARGETIGNOREPERMISSION__CTOR_OFFSET UNITYSDK_OFFSET(0xBA580D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANPICKTARGETIGNOREPERMISSION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBA580C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANPICKTARGETIGNOREPERMISSION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBA58200)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCanPickTargetIgnorePermission_TypeDefinitionIndex = 9713;

	class ConfigVarCanPickTargetIgnorePermission : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _targetEntityGuid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANPICKTARGETIGNOREPERMISSION__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANPICKTARGETIGNOREPERMISSION_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANPICKTARGETIGNOREPERMISSION_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANPICKTARGETIGNOREPERMISSION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANPICKTARGETIGNOREPERMISSION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANPICKTARGETIGNOREPERMISSION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
