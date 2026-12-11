#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"
#include "unitysdk/miHoYo/HYG/Entities/ToolCfg.h"
#include "unitysdk/EAE2881098522FBC.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define E59F7FE192680854_AC5A1C6EC12092CB_OFFSET UNITYSDK_OFFSET(0xA26BBA0)
#define E59F7FE192680854_E45B10A88B463B2B_OFFSET UNITYSDK_OFFSET(0xA26BA00)
#define E59F7FE192680854_EDEC207A773445C8_OFFSET UNITYSDK_OFFSET(0xA26B950)
#define E59F7FE192680854_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xA26B750)
#define E59F7FE192680854_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xA26BB90)
#define E59F7FE192680854__CTOR_OFFSET UNITYSDK_OFFSET(0xA26BBD0)

inline static constexpr unsigned int E59F7FE192680854_TypeDefinitionIndex = 24329;

class E59F7FE192680854 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::miHoYo::HYG::Entities::ToolCfg A9FF222B598023D1; // 0xA0
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* EECF7B57159B8E73; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E59F7FE192680854__CTOR_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + E59F7FE192680854_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void EDEC207A773445C8(::EAE2881098522FBC& BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::EAE2881098522FBC&))((::PBYTE)hIl2Cpp + E59F7FE192680854_EDEC207A773445C8_OFFSET))(this, BA7C6ED53DB25D8F);
	}

	::System::Void E45B10A88B463B2B(::EAE2881098522FBC& BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::EAE2881098522FBC&))((::PBYTE)hIl2Cpp + E59F7FE192680854_E45B10A88B463B2B_OFFSET))(this, BA7C6ED53DB25D8F);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + E59F7FE192680854_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::miHoYo::HYG::Entities::ToolCfg AC5A1C6EC12092CB()
	{
		return ((::miHoYo::HYG::Entities::ToolCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + E59F7FE192680854_AC5A1C6EC12092CB_OFFSET))(this);
	}
};
