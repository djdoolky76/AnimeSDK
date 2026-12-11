#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A178B66DF40F7020;
namespace Proto { class NpcHangoutTreasureNoPointRsp; }
namespace System { template <typename T> class Action_1; }

#define A178B66DF40F7020_E9849E7E319A6604_B3DD8FD4FD448F52_OFFSET UNITYSDK_OFFSET(0x893DB60)
#define A178B66DF40F7020_E9849E7E319A6604__CTOR_OFFSET UNITYSDK_OFFSET(0x893B6E0)

inline static constexpr unsigned int A178B66DF40F7020_E9849E7E319A6604_TypeDefinitionIndex = 19794;

class A178B66DF40F7020_E9849E7E319A6604 : public ::System::Object
{
public:
	::A178B66DF40F7020* BC616BB28EA26010; // 0x10
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A178B66DF40F7020_E9849E7E319A6604__CTOR_OFFSET))(this);
	}

	::System::Void B3DD8FD4FD448F52(::Proto::NpcHangoutTreasureNoPointRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutTreasureNoPointRsp*))((::PBYTE)hIl2Cpp + A178B66DF40F7020_E9849E7E319A6604_B3DD8FD4FD448F52_OFFSET))(this, B211F7802949BF11);
	}
};
