#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class KickoutClientAuthorityFromGroupRsp; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyCollection_1; }
namespace miHoYo::HYG::Network { class NetHandler; }

#define A4E7905F5C8F219F_AD6EE5FD93A1B82C_OFFSET UNITYSDK_OFFSET(0xC4CCF40)
#define A4E7905F5C8F219F__CTOR_OFFSET UNITYSDK_OFFSET(0xC4CCF30)

inline static constexpr unsigned int A4E7905F5C8F219F_TypeDefinitionIndex = 13140;

class A4E7905F5C8F219F : public ::System::Object
{
public:
	::System::Action_1<::Proto::KickoutClientAuthorityFromGroupRsp*>* B3D271288425E9AB; // 0x10
	::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt64>* F23FAD4D6B3AA754; // 0x18
	::System::UInt32 ACEE1142FD700270; // 0x20

	::System::Void _ctor(::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt64>* F23FAD4D6B3AA754, ::System::UInt32 ACEE1142FD700270, ::System::Action_1<::Proto::KickoutClientAuthorityFromGroupRsp*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt64>*, ::System::UInt32, ::System::Action_1<::Proto::KickoutClientAuthorityFromGroupRsp*>*))((::PBYTE)hIl2Cpp + A4E7905F5C8F219F__CTOR_OFFSET))(this, F23FAD4D6B3AA754, ACEE1142FD700270, B3D271288425E9AB);
	}

	::System::Void AD6EE5FD93A1B82C(::miHoYo::HYG::Network::NetHandler* FB24A3D5CE80D662)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetHandler*))((::PBYTE)hIl2Cpp + A4E7905F5C8F219F_AD6EE5FD93A1B82C_OFFSET))(this, FB24A3D5CE80D662);
	}
};
