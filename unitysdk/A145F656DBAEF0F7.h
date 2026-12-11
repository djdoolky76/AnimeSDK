#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ApplyClientAuthorityReason.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ApplyClientAuthorityByGroupRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Network { class NetHandler; }

#define A145F656DBAEF0F7_AD6EE5FD93A1B82C_OFFSET UNITYSDK_OFFSET(0xC226E20)
#define A145F656DBAEF0F7__CTOR_OFFSET UNITYSDK_OFFSET(0xC226F30)

inline static constexpr unsigned int A145F656DBAEF0F7_TypeDefinitionIndex = 12020;

class A145F656DBAEF0F7 : public ::System::Object
{
public:
	::System::Action_1<::Proto::ApplyClientAuthorityByGroupRsp*>* B211F7802949BF11; // 0x10
	::Proto::ApplyClientAuthorityReason ABF0A19B81CAB3C5; // 0x18
	::System::UInt32 ACEE1142FD700270; // 0x1C
	::System::Boolean FB6B143F2B23A0DB; // 0x20
	::System::Boolean A578AA9C3C16B253; // 0x21

	::System::Void _ctor(::System::UInt32 ACEE1142FD700270, ::System::Boolean A578AA9C3C16B253, ::System::Boolean FB6B143F2B23A0DB, ::Proto::ApplyClientAuthorityReason ABF0A19B81CAB3C5, ::System::Action_1<::Proto::ApplyClientAuthorityByGroupRsp*>* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::Proto::ApplyClientAuthorityReason, ::System::Action_1<::Proto::ApplyClientAuthorityByGroupRsp*>*))((::PBYTE)hIl2Cpp + A145F656DBAEF0F7__CTOR_OFFSET))(this, ACEE1142FD700270, A578AA9C3C16B253, FB6B143F2B23A0DB, ABF0A19B81CAB3C5, B211F7802949BF11);
	}

	::System::Void AD6EE5FD93A1B82C(::miHoYo::HYG::Network::NetHandler* FB24A3D5CE80D662)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetHandler*))((::PBYTE)hIl2Cpp + A145F656DBAEF0F7_AD6EE5FD93A1B82C_OFFSET))(this, FB24A3D5CE80D662);
	}
};
