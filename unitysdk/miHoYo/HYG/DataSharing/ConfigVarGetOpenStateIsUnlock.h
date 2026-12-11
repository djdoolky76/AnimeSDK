#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/OpenStateType.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETOPENSTATEISUNLOCK_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA356CD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETOPENSTATEISUNLOCK_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA356EF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETOPENSTATEISUNLOCK_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA356D80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETOPENSTATEISUNLOCK__CTOR_OFFSET UNITYSDK_OFFSET(0xA356D70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETOPENSTATEISUNLOCK___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA356E50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETOPENSTATEISUNLOCK___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA357010)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetOpenStateIsUnlock_TypeDefinitionIndex = 24610;

	class ConfigVarGetOpenStateIsUnlock : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::Proto::OpenStateType _openStateType; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETOPENSTATEISUNLOCK__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETOPENSTATEISUNLOCK_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETOPENSTATEISUNLOCK_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETOPENSTATEISUNLOCK___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETOPENSTATEISUNLOCK_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETOPENSTATEISUNLOCK___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
