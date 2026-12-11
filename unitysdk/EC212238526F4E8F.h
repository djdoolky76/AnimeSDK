#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICGameplayEbpHostBase.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EICLevelActorAuthoring; }
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define EC212238526F4E8F_BC3C5957E45741BB_OFFSET UNITYSDK_OFFSET(0xBB140E0)
#define EC212238526F4E8F_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xBB141D0)
#define EC212238526F4E8F_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xBB143C0)
#define EC212238526F4E8F_FA48A07FA3B5EE50_OFFSET UNITYSDK_OFFSET(0xBB13FC0)
#define EC212238526F4E8F__CTOR_OFFSET UNITYSDK_OFFSET(0xBB143D0)

inline static constexpr unsigned int EC212238526F4E8F_TypeDefinitionIndex = 9939;

class EC212238526F4E8F : public ::miHoYo::HYG::Entities::EICGameplayEbpHostBase
{
public:
	::miHoYo::HYG::Entities::EICLevelActorAuthoring* F93B94E9D552575E; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC212238526F4E8F__CTOR_OFFSET))(this);
	}

	::System::Void FA48A07FA3B5EE50(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + EC212238526F4E8F_FA48A07FA3B5EE50_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void BC3C5957E45741BB(::System::String* AE7193F34748BCC2, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + EC212238526F4E8F_BC3C5957E45741BB_OFFSET))(this, AE7193F34748BCC2, AB86B43DFE29D347);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + EC212238526F4E8F_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + EC212238526F4E8F_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}
};
