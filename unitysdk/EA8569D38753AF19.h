#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ApplyClientAuthorityReason.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ApplyClientAuthorityToGroupRsp; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyCollection_1; }
namespace miHoYo::HYG::Network { class NetHandler; }

#define EA8569D38753AF19_AD6EE5FD93A1B82C_OFFSET UNITYSDK_OFFSET(0xC512060)
#define EA8569D38753AF19__CTOR_OFFSET UNITYSDK_OFFSET(0xC512040)

inline static constexpr unsigned int EA8569D38753AF19_TypeDefinitionIndex = 1379;

class EA8569D38753AF19 : public ::System::Object
{
public:
	::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt64>* F23FAD4D6B3AA754; // 0x10
	::System::Action_1<::Proto::ApplyClientAuthorityToGroupRsp*>* B3D271288425E9AB; // 0x18
	::Proto::ApplyClientAuthorityReason ABF0A19B81CAB3C5; // 0x20
	::System::Boolean AC950C7B7CE9D93C; // 0x24
	::System::Boolean FB6B143F2B23A0DB; // 0x25

	::System::Void _ctor(::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt64>* F23FAD4D6B3AA754, ::System::Boolean AC950C7B7CE9D93C, ::System::Boolean FB6B143F2B23A0DB, ::Proto::ApplyClientAuthorityReason ABF0A19B81CAB3C5, ::System::Action_1<::Proto::ApplyClientAuthorityToGroupRsp*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt64>*, ::System::Boolean, ::System::Boolean, ::Proto::ApplyClientAuthorityReason, ::System::Action_1<::Proto::ApplyClientAuthorityToGroupRsp*>*))((::PBYTE)hIl2Cpp + EA8569D38753AF19__CTOR_OFFSET))(this, F23FAD4D6B3AA754, AC950C7B7CE9D93C, FB6B143F2B23A0DB, ABF0A19B81CAB3C5, B3D271288425E9AB);
	}

	::System::Void AD6EE5FD93A1B82C(::miHoYo::HYG::Network::NetHandler* FB24A3D5CE80D662)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetHandler*))((::PBYTE)hIl2Cpp + EA8569D38753AF19_AD6EE5FD93A1B82C_OFFSET))(this, FB24A3D5CE80D662);
	}
};
