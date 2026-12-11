#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/PlayerInputManager_CommandButton.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISCOMMANDBUTTONDOWNTHISFRAME_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCB414B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCOMMANDBUTTONDOWNTHISFRAME_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCB412E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCOMMANDBUTTONDOWNTHISFRAME_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xCB41550)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCOMMANDBUTTONDOWNTHISFRAME__CTOR_OFFSET UNITYSDK_OFFSET(0xCB41640)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCOMMANDBUTTONDOWNTHISFRAME___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCB41410)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCOMMANDBUTTONDOWNTHISFRAME___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCB41400)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsCommandButtonDownThisFrame_TypeDefinitionIndex = 15423;

	class ConfigVarIsCommandButtonDownThisFrame : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::PlayerInputManager_CommandButton _button; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCOMMANDBUTTONDOWNTHISFRAME__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCOMMANDBUTTONDOWNTHISFRAME_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCOMMANDBUTTONDOWNTHISFRAME___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCOMMANDBUTTONDOWNTHISFRAME___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCOMMANDBUTTONDOWNTHISFRAME_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCOMMANDBUTTONDOWNTHISFRAME_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
