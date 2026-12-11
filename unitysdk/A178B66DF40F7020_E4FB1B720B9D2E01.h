#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A178B66DF40F7020;
namespace Proto { class NpcHangoutTreasureCreateRsp; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define A178B66DF40F7020_E4FB1B720B9D2E01_F7FA7AC1616C86B1_OFFSET UNITYSDK_OFFSET(0x893DB30)
#define A178B66DF40F7020_E4FB1B720B9D2E01__CTOR_OFFSET UNITYSDK_OFFSET(0x893A380)

inline static constexpr unsigned int A178B66DF40F7020_E4FB1B720B9D2E01_TypeDefinitionIndex = 19793;

class A178B66DF40F7020_E4FB1B720B9D2E01 : public ::System::Object
{
public:
	::A178B66DF40F7020* BC616BB28EA26010; // 0x10
	::System::Action_2<::System::Boolean, ::System::UInt64>* B3D271288425E9AB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A178B66DF40F7020_E4FB1B720B9D2E01__CTOR_OFFSET))(this);
	}

	::System::Void F7FA7AC1616C86B1(::Proto::NpcHangoutTreasureCreateRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutTreasureCreateRsp*))((::PBYTE)hIl2Cpp + A178B66DF40F7020_E4FB1B720B9D2E01_F7FA7AC1616C86B1_OFFSET))(this, B211F7802949BF11);
	}
};
