#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class InteractEntityStartRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Network { class NetHandler; }

#define B7B0FC6E9BEE4257_A1ED81158C51F83F_OFFSET UNITYSDK_OFFSET(0x871DB00)
#define B7B0FC6E9BEE4257_AD6EE5FD93A1B82C_OFFSET UNITYSDK_OFFSET(0x871DB70)
#define B7B0FC6E9BEE4257__CTOR_OFFSET UNITYSDK_OFFSET(0x871DB40)

inline static constexpr unsigned int B7B0FC6E9BEE4257_TypeDefinitionIndex = 19139;

class B7B0FC6E9BEE4257 : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* F572EF6365118755; // 0x10
	::System::UInt32 E951CAB5EFBE3735; // 0x18
	::System::UInt32 F956999A6FB6B9EE; // 0x1C
	::System::UInt64 BFD0B4BF4812D476; // 0x20
	::System::UInt64 A3329FEBBF44C441; // 0x28
	::System::UInt64 B7408FF011E63AAA; // 0x30

	::System::Void _ctor(::System::UInt64 FFD02C3754DD2B09, ::System::UInt64 E16A2D372A21B5B5, ::System::UInt32 BB652C343DFDC4F9, ::System::UInt32 B6A9DB77EEDF49CF, ::System::UInt64 FAEE12478F7D90B1, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt64, ::System::UInt32, ::System::UInt32, ::System::UInt64, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + B7B0FC6E9BEE4257__CTOR_OFFSET))(this, FFD02C3754DD2B09, E16A2D372A21B5B5, BB652C343DFDC4F9, B6A9DB77EEDF49CF, FAEE12478F7D90B1, B3D271288425E9AB);
	}

	::System::Void A1ED81158C51F83F(::Proto::InteractEntityStartRsp* EFF1A49B2A0B062F)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::InteractEntityStartRsp*))((::PBYTE)hIl2Cpp + B7B0FC6E9BEE4257_A1ED81158C51F83F_OFFSET))(this, EFF1A49B2A0B062F);
	}

	::System::Void AD6EE5FD93A1B82C(::miHoYo::HYG::Network::NetHandler* FB24A3D5CE80D662)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetHandler*))((::PBYTE)hIl2Cpp + B7B0FC6E9BEE4257_AD6EE5FD93A1B82C_OFFSET))(this, FB24A3D5CE80D662);
	}
};
