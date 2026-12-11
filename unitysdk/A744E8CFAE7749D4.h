#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace Proto { class ApplyEntityLockRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Network { class NetHandler; }

#define A744E8CFAE7749D4_AD6EE5FD93A1B82C_OFFSET UNITYSDK_OFFSET(0xC820760)
#define A744E8CFAE7749D4__CTOR_OFFSET UNITYSDK_OFFSET(0xC820740)

inline static constexpr unsigned int A744E8CFAE7749D4_TypeDefinitionIndex = 14441;

class A744E8CFAE7749D4 : public ::System::Object
{
public:
	::System::Action_1<::Proto::ApplyEntityLockRsp*>* B211F7802949BF11; // 0x10
	::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x18
	::System::Boolean E7BEE68AB088DF8E; // 0x28
	::System::Byte _padding0[0x3];
	::System::UInt32 F8D4889105A7BAE0; // 0x2C

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Boolean E7BEE68AB088DF8E, ::System::UInt32 F8D4889105A7BAE0, ::System::Action_1<::Proto::ApplyEntityLockRsp*>* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Boolean, ::System::UInt32, ::System::Action_1<::Proto::ApplyEntityLockRsp*>*))((::PBYTE)hIl2Cpp + A744E8CFAE7749D4__CTOR_OFFSET))(this, EE32B1CCBFAD5A5B, E7BEE68AB088DF8E, F8D4889105A7BAE0, B211F7802949BF11);
	}

	::System::Void AD6EE5FD93A1B82C(::miHoYo::HYG::Network::NetHandler* FB24A3D5CE80D662)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetHandler*))((::PBYTE)hIl2Cpp + A744E8CFAE7749D4_AD6EE5FD93A1B82C_OFFSET))(this, FB24A3D5CE80D662);
	}
};
