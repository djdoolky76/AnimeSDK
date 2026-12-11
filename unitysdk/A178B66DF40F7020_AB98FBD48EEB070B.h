#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A178B66DF40F7020;
namespace Proto { class NpcHangoutGameCompleteRsp; }
namespace System { template <typename T> class Action_1; }

#define A178B66DF40F7020_AB98FBD48EEB070B_E703AA73DB353531_OFFSET UNITYSDK_OFFSET(0x893DAD0)
#define A178B66DF40F7020_AB98FBD48EEB070B__CTOR_OFFSET UNITYSDK_OFFSET(0x893C750)

inline static constexpr unsigned int A178B66DF40F7020_AB98FBD48EEB070B_TypeDefinitionIndex = 19791;

class A178B66DF40F7020_AB98FBD48EEB070B : public ::System::Object
{
public:
	::A178B66DF40F7020* BC616BB28EA26010; // 0x10
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A178B66DF40F7020_AB98FBD48EEB070B__CTOR_OFFSET))(this);
	}

	::System::Void E703AA73DB353531(::Proto::NpcHangoutGameCompleteRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameCompleteRsp*))((::PBYTE)hIl2Cpp + A178B66DF40F7020_AB98FBD48EEB070B_E703AA73DB353531_OFFSET))(this, B211F7802949BF11);
	}
};
