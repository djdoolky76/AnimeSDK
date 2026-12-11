#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class InteractEntityStopRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Network { class NetHandler; }

#define BCB8182437C88675_A50DABF9B881CD45_OFFSET UNITYSDK_OFFSET(0x86E9D20)
#define BCB8182437C88675_AD6EE5FD93A1B82C_OFFSET UNITYSDK_OFFSET(0x86E9B40)
#define BCB8182437C88675__CTOR_OFFSET UNITYSDK_OFFSET(0x86E9D10)

inline static constexpr unsigned int BCB8182437C88675_TypeDefinitionIndex = 19060;

class BCB8182437C88675 : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* F572EF6365118755; // 0x10
	::System::UInt64 A3329FEBBF44C441; // 0x18

	::System::Void _ctor(::System::UInt64 E16A2D372A21B5B5, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + BCB8182437C88675__CTOR_OFFSET))(this, E16A2D372A21B5B5, B3D271288425E9AB);
	}

	::System::Void AD6EE5FD93A1B82C(::miHoYo::HYG::Network::NetHandler* FB24A3D5CE80D662)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetHandler*))((::PBYTE)hIl2Cpp + BCB8182437C88675_AD6EE5FD93A1B82C_OFFSET))(this, FB24A3D5CE80D662);
	}

	::System::Void A50DABF9B881CD45(::Proto::InteractEntityStopRsp* EFF1A49B2A0B062F)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::InteractEntityStopRsp*))((::PBYTE)hIl2Cpp + BCB8182437C88675_A50DABF9B881CD45_OFFSET))(this, EFF1A49B2A0B062F);
	}
};
