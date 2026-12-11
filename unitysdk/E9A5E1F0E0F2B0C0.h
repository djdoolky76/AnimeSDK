#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class TrainGameJoinRsp; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Network { class NetHandler; }

#define E9A5E1F0E0F2B0C0_AD6EE5FD93A1B82C_OFFSET UNITYSDK_OFFSET(0xC1C8590)
#define E9A5E1F0E0F2B0C0__CTOR_OFFSET UNITYSDK_OFFSET(0xC1C8570)

inline static constexpr unsigned int E9A5E1F0E0F2B0C0_TypeDefinitionIndex = 11882;

class E9A5E1F0E0F2B0C0 : public ::System::Object
{
public:
	::System::Action_1<::Proto::TrainGameJoinRsp*>* BDE29F0429852D2D; // 0x10
	::System::Action* E7061F3E292C7B09; // 0x18
	::System::UInt64 BAF45A8321CAB5F1; // 0x20
	::System::UInt64 B1E4F2BF9752511A; // 0x28
	::System::UInt64 F572F2256AEBD16C; // 0x30

	::System::Void _ctor(::System::UInt64 A4BB8A870CDE862F, ::System::UInt64 E436AE464A35D3CF, ::System::UInt64 A0A0237E5C257FCA, ::System::Action_1<::Proto::TrainGameJoinRsp*>* EC990D453FD826D5, ::System::Action* A65772D62E42634C)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt64, ::System::UInt64, ::System::Action_1<::Proto::TrainGameJoinRsp*>*, ::System::Action*))((::PBYTE)hIl2Cpp + E9A5E1F0E0F2B0C0__CTOR_OFFSET))(this, A4BB8A870CDE862F, E436AE464A35D3CF, A0A0237E5C257FCA, EC990D453FD826D5, A65772D62E42634C);
	}

	::System::Void AD6EE5FD93A1B82C(::miHoYo::HYG::Network::NetHandler* FB24A3D5CE80D662)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetHandler*))((::PBYTE)hIl2Cpp + E9A5E1F0E0F2B0C0_AD6EE5FD93A1B82C_OFFSET))(this, FB24A3D5CE80D662);
	}
};
