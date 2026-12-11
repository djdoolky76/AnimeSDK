#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlayerOpType.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPERMISSIONOFOPERATION_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB0FFA00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPERMISSIONOFOPERATION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB0FFB90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPERMISSIONOFOPERATION_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB0FFAA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPERMISSIONOFOPERATION__CTOR_OFFSET UNITYSDK_OFFSET(0xB0FFB70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPERMISSIONOFOPERATION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB0FF960)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPERMISSIONOFOPERATION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB0FFB80)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetPermissionOfOperation_TypeDefinitionIndex = 6340;

	class ConfigVarGetPermissionOfOperation : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::Proto::PlayerOpType _operation; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPERMISSIONOFOPERATION__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPERMISSIONOFOPERATION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPERMISSIONOFOPERATION_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPERMISSIONOFOPERATION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPERMISSIONOFOPERATION_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPERMISSIONOFOPERATION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
