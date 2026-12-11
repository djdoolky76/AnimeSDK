#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace Proto { class UnLockClientAuthorityRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Network { class NetHandler; }

#define B9ED556BC87C80EA_AD6EE5FD93A1B82C_OFFSET UNITYSDK_OFFSET(0xB2482F0)
#define B9ED556BC87C80EA__CTOR_OFFSET UNITYSDK_OFFSET(0xB2482E0)

inline static constexpr unsigned int B9ED556BC87C80EA_TypeDefinitionIndex = 6795;

class B9ED556BC87C80EA : public ::System::Object
{
public:
	::System::Action_1<::Proto::UnLockClientAuthorityRsp*>* B3D271288425E9AB; // 0x10
	::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x18

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Action_1<::Proto::UnLockClientAuthorityRsp*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Action_1<::Proto::UnLockClientAuthorityRsp*>*))((::PBYTE)hIl2Cpp + B9ED556BC87C80EA__CTOR_OFFSET))(this, EE32B1CCBFAD5A5B, B3D271288425E9AB);
	}

	::System::Void AD6EE5FD93A1B82C(::miHoYo::HYG::Network::NetHandler* FB24A3D5CE80D662)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetHandler*))((::PBYTE)hIl2Cpp + B9ED556BC87C80EA_AD6EE5FD93A1B82C_OFFSET))(this, FB24A3D5CE80D662);
	}
};
