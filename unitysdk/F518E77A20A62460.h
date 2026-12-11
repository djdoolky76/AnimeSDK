#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace Proto { class LockClientAuthorityRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Network { class NetHandler; }

#define F518E77A20A62460_AD6EE5FD93A1B82C_OFFSET UNITYSDK_OFFSET(0xB3C0AF0)
#define F518E77A20A62460__CTOR_OFFSET UNITYSDK_OFFSET(0xB3C0AE0)

inline static constexpr unsigned int F518E77A20A62460_TypeDefinitionIndex = 7397;

class F518E77A20A62460 : public ::System::Object
{
public:
	::System::Action_1<::Proto::LockClientAuthorityRsp*>* B3D271288425E9AB; // 0x10
	::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x18

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Action_1<::Proto::LockClientAuthorityRsp*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Action_1<::Proto::LockClientAuthorityRsp*>*))((::PBYTE)hIl2Cpp + F518E77A20A62460__CTOR_OFFSET))(this, EE32B1CCBFAD5A5B, B3D271288425E9AB);
	}

	::System::Void AD6EE5FD93A1B82C(::miHoYo::HYG::Network::NetHandler* FB24A3D5CE80D662)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetHandler*))((::PBYTE)hIl2Cpp + F518E77A20A62460_AD6EE5FD93A1B82C_OFFSET))(this, FB24A3D5CE80D662);
	}
};
