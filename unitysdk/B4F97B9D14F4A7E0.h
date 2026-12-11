#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace Proto { class ReleaseEntityLockRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Network { class NetHandler; }

#define B4F97B9D14F4A7E0_AD6EE5FD93A1B82C_OFFSET UNITYSDK_OFFSET(0xC681590)
#define B4F97B9D14F4A7E0__CTOR_OFFSET UNITYSDK_OFFSET(0xC681680)

inline static constexpr unsigned int B4F97B9D14F4A7E0_TypeDefinitionIndex = 13714;

class B4F97B9D14F4A7E0 : public ::System::Object
{
public:
	::System::Action_1<::Proto::ReleaseEntityLockRsp*>* B211F7802949BF11; // 0x10
	::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x18

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Action_1<::Proto::ReleaseEntityLockRsp*>* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Action_1<::Proto::ReleaseEntityLockRsp*>*))((::PBYTE)hIl2Cpp + B4F97B9D14F4A7E0__CTOR_OFFSET))(this, EE32B1CCBFAD5A5B, B211F7802949BF11);
	}

	::System::Void AD6EE5FD93A1B82C(::miHoYo::HYG::Network::NetHandler* FB24A3D5CE80D662)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetHandler*))((::PBYTE)hIl2Cpp + B4F97B9D14F4A7E0_AD6EE5FD93A1B82C_OFFSET))(this, FB24A3D5CE80D662);
	}
};
