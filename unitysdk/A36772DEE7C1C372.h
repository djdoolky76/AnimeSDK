#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ApplyClientAuthorityReason.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace Proto { class ApplyClientAuthorityRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Network { class NetHandler; }

#define A36772DEE7C1C372_AD6EE5FD93A1B82C_OFFSET UNITYSDK_OFFSET(0x8CFD260)
#define A36772DEE7C1C372__CTOR_OFFSET UNITYSDK_OFFSET(0x8CFD230)

inline static constexpr unsigned int A36772DEE7C1C372_TypeDefinitionIndex = 20962;

class A36772DEE7C1C372 : public ::System::Object
{
public:
	::System::Action_1<::Proto::ApplyClientAuthorityRsp*>* B3D271288425E9AB; // 0x10
	::System::Boolean FB6B143F2B23A0DB; // 0x18
	::System::Boolean AC950C7B7CE9D93C; // 0x19
	::System::Byte _padding0[0x2];
	::Proto::ApplyClientAuthorityReason ABF0A19B81CAB3C5; // 0x1C
	::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x20

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Boolean AC950C7B7CE9D93C, ::System::Boolean FB6B143F2B23A0DB, ::Proto::ApplyClientAuthorityReason ABF0A19B81CAB3C5, ::System::Action_1<::Proto::ApplyClientAuthorityRsp*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Boolean, ::System::Boolean, ::Proto::ApplyClientAuthorityReason, ::System::Action_1<::Proto::ApplyClientAuthorityRsp*>*))((::PBYTE)hIl2Cpp + A36772DEE7C1C372__CTOR_OFFSET))(this, EE32B1CCBFAD5A5B, AC950C7B7CE9D93C, FB6B143F2B23A0DB, ABF0A19B81CAB3C5, B3D271288425E9AB);
	}

	::System::Void AD6EE5FD93A1B82C(::miHoYo::HYG::Network::NetHandler* FB24A3D5CE80D662)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetHandler*))((::PBYTE)hIl2Cpp + A36772DEE7C1C372_AD6EE5FD93A1B82C_OFFSET))(this, FB24A3D5CE80D662);
	}
};
