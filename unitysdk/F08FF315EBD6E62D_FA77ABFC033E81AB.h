#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowBackend.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRuntimeKind.h"

class F08FF315EBD6E62D;

#define F08FF315EBD6E62D_FA77ABFC033E81AB_B96A54833B783F89_OFFSET UNITYSDK_OFFSET(0xAC0FD10)
#define F08FF315EBD6E62D_FA77ABFC033E81AB__CTOR_OFFSET UNITYSDK_OFFSET(0xAC0FD00)

inline static constexpr unsigned int F08FF315EBD6E62D_FA77ABFC033E81AB_TypeDefinitionIndex = 4509;

class F08FF315EBD6E62D_FA77ABFC033E81AB : public ::System::Object
{
public:
	::F08FF315EBD6E62D* BC616BB28EA26010; // 0x10
	::miHoYo::HYG::Entities::Entity F084B271696D7121; // 0x18
	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind F1E8AFF59B4BE9FA; // 0x28
	::miHoYo::HYG::Entities::PlayerFollowBackend F5BA191707AA938F; // 0x29
	::System::Int32 E01215C14BFBFB4F; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F08FF315EBD6E62D_FA77ABFC033E81AB__CTOR_OFFSET))(this);
	}

	::System::Void B96A54833B783F89()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F08FF315EBD6E62D_FA77ABFC033E81AB_B96A54833B783F89_OFFSET))(this);
	}
};
